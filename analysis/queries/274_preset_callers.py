"""F3: callers of preset load/save/list functions and file-write evidence."""

import json

import ida_funcs
import idautils

TARGETS = {0x7FF88C5AA3F0: "load", 0x7FF88C5AD3B0: "save?", 0x7FF88C5B0FB0: "delete",
           0x7FF88C5B1050: "list?"}
out = {}
for tgt, name in TARGETS.items():
    callers = set()
    for x in idautils.XrefsTo(tgt):
        fn = ida_funcs.get_func(x.frm)
        callers.add(hex(fn.start_ea) if fn else hex(x.frm))
    out[name] = sorted(callers)
print(json.dumps(out, indent=1)[:2500])
