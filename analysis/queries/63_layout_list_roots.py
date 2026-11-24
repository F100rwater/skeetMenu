"""Find who creates the root layouts added to GUI ctx+8."""

import json

import ida_funcs
import idautils

TARGETS = {
    "layout_create_7B2C70": 0x7FF88C7B2C70,
    "list_add_80A090": 0x7FF88C80A090,
    "child_get_75E530": 0x7FF88C75E530,
}
out = {}
for name, ea in TARGETS.items():
    rows = []
    for xr in idautils.XrefsTo(ea):
        fn = ida_funcs.get_func(xr.frm)
        rows.append({"from": hex(xr.frm),
                     "func": hex(fn.start_ea) if fn else None,
                     "name": ida_funcs.get_func_name(fn.start_ea) if fn else None})
    out[name] = rows
print(json.dumps(out, ensure_ascii=False, indent=1))
