"""Extract internal section containers (7B76D0) and their controls from sub-builders."""

import json
import re

import ida_bytes
import ida_name
import idaapi

FILES = {
    "rage_82B830": (r"C:\work\gs_imgui\analysis\evidence\pseudo\sub_7FF88C82B830_7FF88C82B830.c", 0),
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
}
CALL_RE = re.compile(r"(sub_7FF88C[0-9A-F]+)\((.*)\);\s*$")
SECTION_RE = re.compile(r"sub_7FF88C7B76D0\([^,]*\((__int64|unsigned int)\)?(a[A-Za-z0-9_]+).*")
SECTION_ANY = re.compile(r"sub_7FF88C7B76D0\((.*)\);")
CAST_SYM = re.compile(r"\((?:__int64|int|unsigned int)\)(a[A-Za-z0-9_]+)")
BARE_FIRST = re.compile(r"^(a[A-Za-z0-9_]+)$")
F5BF0_RE = re.compile(r"(?P<out>v\d+)\s*=\s*\*\((?:__int128|_OWORD) \*\)sub_7FF88C7F5BF0\([^,]+,\s*(?P<a>v\d+),\s*(?P<b>v\d+)\);")
VEC_RE = re.compile(r"(?P<var>v\d+)\s*=\s*sub_7FF88C6306F0\((?P<rest>.*)\);")
FLOAT_RE = re.compile(r"\*\(float \*\)&(?P<sym>dword_7FF88C[0-9A-F]+)|(?P<num>-?\d+(?:\.\d+)?)")
KEY_CALL = re.compile(r"sub_7FF88C(?:5938C0|593880|5E7F20|82CA60|82CB10|82CBC0|82C7C0|82C8A0|82C980)\((?P<args>.*)\);")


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


def val(token):
    m = FLOAT_RE.search(token)
    if not m:
        return None
    if m.group("sym"):
        ea = ida_name.get_name_ea(idaapi.BADADDR, m.group("sym"))
        if ea == idaapi.BADADDR:
            return None
        raw = ida_bytes.get_bytes(ea, 4)
        if not raw:
            return None
        import struct
        return struct.unpack("<f", raw)[0]
    try:
        return float(m.group("num"))
    except Exception:
        return None


def vec_at(lines, idx, var):
    for back in range(idx, max(-1, idx - 12), -1):
        m = VEC_RE.search(lines[back])
        if m and m.group("var") == var:
            parts = [p.strip() for p in m.group("rest").split(",")]
            if len(parts) >= 3:
                return (val(parts[1]), val(parts[2]))
    return None


out = {}
for name, (path, tab) in FILES.items():
    lines = open(path, encoding="utf-8").read().splitlines()
    strvars = {}
    sections = []
    current = None
    for idx, line in enumerate(lines):
        sm = re.match(r"^\s*sub_7FF88C591570\((v\d+),\s*(a[A-Za-z0-9_]+)\);", line)
        if sm:
            strvars[sm.group(1)] = sm.group(2)
            continue
        if "sub_7FF88C7B76D0(" in line:
            label = None
            lm = CAST_SYM.search(line)
            if lm:
                label = resolve(lm.group(1))
            gm = re.search(r"\((?:float|unsigned int) \*\)&(v\d+)", line)
            flags = None
            ma = SECTION_ANY.search(line)
            parts = [p.strip() for p in (ma.group(1) if ma else "").split(",")]
            if len(parts) >= 3:
                flags = parts[2]
            grid = None
            if gm:
                grid_var = gm.group(1)
                for back in range(idx - 1, max(-1, idx - 14), -1):
                    fm = F5BF0_RE.search(lines[back])
                    if fm and fm.group("out") == grid_var:
                        a = vec_at(lines, back, fm.group("a"))
                        b = vec_at(lines, back, fm.group("b"))
                        if a and b:
                            grid = [a[0], a[1], b[0], b[1]]
                        break
            current = {"label": label, "grid": grid, "flags": flags, "controls": []}
            sections.append(current)
            continue
        call = CALL_RE.search(line)
        if not call or call.group(1) not in WIDGETS:
            continue
        if current is None:
            current = {"label": None, "grid": None, "flags": None, "controls": []}
            sections.append(current)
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
        key = None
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
        current["controls"].append({"line": idx + 1, "kind": WIDGETS[call.group(1)],
                                    "label": label, "key": key})
    out[name] = {"tab": tab, "sections": sections}

print(json.dumps(out, ensure_ascii=False))
