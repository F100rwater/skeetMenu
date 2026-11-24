"""Assign every widget call in the page builder to its preceding section container.

Reads the full 819DA0 pseudocode and resolves label/key symbols through IDA.
Read-only.
"""

import json
import re

import ida_bytes
import ida_name
import idaapi

PSEUDO = r"C:\work\gs_imgui\analysis\evidence\pseudo\sub_7FF88C819DA0_full.c"
WIDGETS = {
    "sub_7FF88C7BE890": "checkbox",
    "sub_7FF88C7C8CD0": "keybind",
    "sub_7FF88C7C08D0": "slider",
    "sub_7FF88C7C0970": "slider_float",
    "sub_7FF88C7C0A00": "combo",
    "sub_7FF88C7C6100": "color",
    "sub_7FF88C7CA440": "group",
}
CASE_RE = re.compile(r"^\s*case (\d+):")
CALL_RE = re.compile(r"(sub_7FF88C[0-9A-F]+)\((?P<args>.*)\);\s*$")
SYM_IN_ARGS = re.compile(r"\((?:__int64|int|unsigned int)\)(a[A-Za-z0-9_]+)")
SECTION_RE = re.compile(r"sub_7FF88C7B76D0\(.*?\(__int64\)(a[A-Za-z0-9_]+)")
KEY_RE = re.compile(r"sub_7FF88C82C(?:A60|B10)\([^,]+,\s*\(__int64\)(a[A-Za-z0-9_]+)\)")


def resolve(sym):
    if not sym:
        return None
    ea = ida_name.get_name_ea(idaapi.BADADDR, sym)
    if ea == idaapi.BADADDR:
        return None
    try:
        return ida_bytes.get_strlit_contents(ea, -1, 0).decode("utf-8", "replace")
    except Exception:
        return None


lines = open(PSEUDO, encoding="utf-8").read().splitlines()
case = None
section = None
strvars = {}
pages = {}
for idx, line in enumerate(lines):
    cm = CASE_RE.match(line)
    if cm:
        case = int(cm.group(1))
        section = None
        pages.setdefault(case, [])
        continue
    sm = re.match(r"^\s*sub_7FF88C591570\((v\d+),\s*(a[A-Za-z0-9_]+)\);", line)
    if sm:
        strvars[sm.group(1)] = sm.group(2)
        continue
    sec = SECTION_RE.search(line)
    if sec:
        section = {"label": resolve(sec.group(1)), "symbol": sec.group(1), "controls": []}
        pages.setdefault(case, []).append(section)
        continue
    call = CALL_RE.search(line)
    if not call or call.group(1) not in WIDGETS:
        continue
    if section is None:
        section = {"label": None, "symbol": None, "controls": []}
        pages.setdefault(case, []).append(section)
    args = call.group("args")
    lm = SYM_IN_ARGS.search(args)
    label = resolve(lm.group(1)) if lm else None
    key = None
    for back in range(idx - 1, max(-1, idx - 14), -1):
        km = KEY_RE.search(lines[back])
        if km:
            key = resolve(km.group(1))
            break
        km2 = re.search(r"sub_7FF88C82C(?:A60|B10)\([^,]+,\s*(v\d+)\)", lines[back])
        if km2 and km2.group(1) in strvars:
            key = resolve(strvars[km2.group(1)])
            break
    section["controls"].append({
        "line": idx + 1,
        "kind": WIDGETS[call.group(1)],
        "label": label,
        "key": key,
        "symbol": lm.group(1) if lm else None,
    })

summary = {str(c): [{"label": s["label"], "controls": len(s["controls"])} for s in secs]
           for c, secs in pages.items()}
print(json.dumps({"summary": summary, "pages": {str(c): s for c, s in pages.items()}},
                 ensure_ascii=False))
