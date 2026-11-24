"""F3: find config save/load triggers and file paths.

- xrefs/callers of 5B07A0 (save layout) and 5B0AF0 (load layout)
- strings that look like config file names (.cfg/.ini/.json/gs*) and their xrefs
"""

import json

import ida_funcs
import idautils
import ida_funcs as F

out = {"save0710": [], "load0af0": [], "file_strings": []}
for target, name in ((0x7FF88C5B07A0, "save0710"), (0x7FF88C5B0AF0, "load0af0")):
    for x in idautils.XrefsTo(target):
        fn = F.get_func(x.frm)
        out[name].append({"from": hex(x.frm), "func": hex(fn.start_ea) if fn else None})

for s in idautils.Strings():
    try:
        t = str(s)
    except Exception:  # noqa: BLE001
        continue
    low = t.lower()
    if not (low.endswith(".cfg") or low.endswith(".ini") or low.endswith(".json")
            or low.endswith(".gs") or ".cfg" in low and len(t) < 40):
        continue
    refs = []
    for x in idautils.XrefsTo(s.ea):
        fn = F.get_func(x.frm)
        refs.append(hex(fn.start_ea) if fn else hex(x.frm))
        if len(refs) >= 3:
            break
    out["file_strings"].append({"text": t, "refs": refs})
print(json.dumps(out, ensure_ascii=False, indent=1)[:4000])
