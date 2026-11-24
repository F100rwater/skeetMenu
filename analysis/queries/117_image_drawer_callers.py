"""Callers of 7C4760 (image drawer) and 7DAD30; inspect texture arguments."""

import json

import ida_funcs
import idautils

TARGETS = {"7C4760": 0x7FF88C7C4760, "7DAD30": 0x7FF88C7DAD30,
           "7D2CC0": 0x7FF88C7D2CC0}
out = {}
for name, ea in TARGETS.items():
    refs = []
    for x in idautils.XrefsTo(ea):
        fn = ida_funcs.get_func(x.frm)
        refs.append({"from": hex(x.frm), "type": int(x.type),
                     "func": hex(fn.start_ea) if fn else None})
    out[name] = refs
print(json.dumps(out, ensure_ascii=False, indent=1))
