"""E6b15b: decode the menu rounded base (7FA310) and side/bottom decorations
(89C5D0 / 89D7C0) inside the menu paint chain."""

import json
import os

import ida_funcs
import ida_hexrays
import idautils

OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
FUNCS = {"7FA310": 0x7FF88C7FA310, "89D7C0": 0x7FF88C89D7C0,
         "8A75B0": 0x7FF88C8A75B0, "8AAC30": 0x7FF88C8AAC30}
out = {}
for name, ea in FUNCS.items():
    try:
        pseudo = str(ida_hexrays.decompile(ea))
        path = os.path.join(OUT, f"sub_7FF88C{name}.c")
        open(path, "w", encoding="utf-8").write(pseudo)
        out[name] = {"path": path, "len": len(pseudo), "head": pseudo[:2000]}
    except Exception as exc:  # noqa: BLE001
        out[name] = {"error": str(exc)}
refs = {}
for name, ea in {"89C5D0": 0x7FF88C89C5D0, "89D7C0": 0x7FF88C89D7C0,
                 "7FA310": 0x7FF88C7FA310}.items():
    items = []
    for x in idautils.XrefsTo(ea):
        fn = ida_funcs.get_func(x.frm)
        items.append({"from": hex(x.frm),
                      "func": hex(fn.start_ea) if fn else None})
    refs[name] = items
out["xrefs"] = refs
print(json.dumps(out, ensure_ascii=False, indent=1)[:8000])
