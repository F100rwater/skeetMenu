"""Extract widget calls from the per-weapon / per-category sub-page builders."""

import json
import re

import ida_bytes
import ida_name
import idaapi

FILES = {
    "rage_weapon_82B830": (r"C:\work\gs_imgui\analysis\evidence\pseudo\sub_7FF88C82B830_7FF88C82B830.c", 0),
    "legit_82D3B0": (r"C:\work\gs_imgui\analysis\evidence\pseudo\sub_7FF88C82D3B0_7FF88C82D3B0.c", 2),
    "visuals_82FB30": (r"C:\work\gs_imgui\analysis\evidence\pseudo\sub_7FF88C82FB30_7FF88C82FB30.c", 3),
}
WIDGETS = {
    "sub_7FF88C7BE890": "checkbox",
    "sub_7FF88C7C8CD0": "keybind",
    "sub_7FF88C7C08D0": "slider",
    "sub_7FF88C7C0970": "slider_float",
    "sub_7FF88C7C0A00": "combo",
    "sub_7FF88C7C6100": "color",
    "sub_7FF88C7CA440": "group",
    "sub_7FF88C7CA740": "text_input",
    "sub_7FF88C7CD440": "combo_draw",
}
CALL_RE = re.compile(r"(sub_7FF88C[0-9A-F]+)\((.*)\);\s*$")
CAST_SYM = re.compile(r"\((?:__int64|int|unsigned int)\)(a[A-Za-z0-9_]+)")
BARE_FIRST = re.compile(r"^(a[A-Za-z0-9_]+)$")
KEY_CALL = re.compile(r"sub_7FF88C(?:5938C0|593880|5E7F20|82CA60|82CB10|82CBC0|82C7C0|82C8A0|82C980)\((?P<args>.*)\);")
KEY_ARG = re.compile(r"(a[A-Za-z0-9_]+)")


def resolve(sym):
    if not sym or re.fullmatch(r"a\d+", sym):
        return None
    ea = ida_name.get_name_ea(idaapi.BADADDR, sym)
    if ea == idaapi.BADADDR:
        return None
    try:
        return ida_bytes.get_strlit_contents(ea, -1, 0).decode("utf-8", "replace")
    except Exception:
        return None


out = {}
for name, (path, tab) in FILES.items():
    lines = open(path, encoding="utf-8").read().splitlines()
    strvars = {}
    controls = []
    for idx, line in enumerate(lines):
        sm = re.match(r"^\s*sub_7FF88C591570\((v\d+),\s*(a[A-Za-z0-9_]+)\);", line)
        if sm:
            strvars[sm.group(1)] = sm.group(2)
            continue
        call = CALL_RE.search(line)
        if not call or call.group(1) not in WIDGETS:
            continue
        args = call.group(2)
        label = None
        lm = CAST_SYM.search(args)
        if lm:
            label = resolve(lm.group(1))
        if label is None:
            first = args.split(",")[0].strip()
            bm = BARE_FIRST.match(first)
            if bm:
                label = resolve(bm.group(1))
        d0_syms = None
        if label is None:
            for back in range(idx - 1, max(-1, idx - 10), -1):
                dm = re.search(r"sub_7FF88C82D0A0\([^,]+,\s*(?:\(__int64\)\s*)?(a[A-Za-z0-9_]+),\s*(?:\(__int64\)\s*)?(a[A-Za-z0-9_]+)\)", lines[back])
                if dm:
                    d0_syms = (dm.group(1), dm.group(2))
                    label = resolve(dm.group(1))
                    break
        key = None
        if d0_syms:
            key = resolve(d0_syms[1])
        for back in range(idx - 1, max(-1, idx - 16), -1):
            km = KEY_CALL.search(lines[back])
            if not km:
                continue
            parts = [p.strip() for p in km.group("args").split(",")]
            if len(parts) >= 2:
                cand = parts[1]
                if cand in strvars:
                    key = resolve(strvars[cand])
                else:
                    bm = re.fullmatch(r"^(?:\(__int64\)\s*)?(a[A-Za-z0-9_]+)$", cand)
                    if bm:
                        key = resolve(bm.group(1))
            if key:
                break
        controls.append({"line": idx + 1, "kind": WIDGETS[call.group(1)],
                         "label": label, "key": key})
    out[name] = {"tab": tab, "count": len(controls), "controls": controls}

print(json.dumps(out, ensure_ascii=False))
