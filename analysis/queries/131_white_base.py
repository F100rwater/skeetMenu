"""Find who draws the white rounded base (8A4550) in the menu paint chain."""

import json

import ida_funcs
import idautils

out = {}
for name, ea in {"8A4550": 0x7FF88C8A4550, "8A75B0": 0x7FF88C8A75B0,
                 "89C5D0": 0x7FF88C89C5D0}.items():
    refs = []
    for x in idautils.XrefsTo(ea):
        fn = ida_funcs.get_func(x.frm)
        refs.append({"from": hex(x.frm),
                     "func": hex(fn.start_ea) if fn else None})
    out[name] = refs
print(json.dumps(out, ensure_ascii=False, indent=1))
