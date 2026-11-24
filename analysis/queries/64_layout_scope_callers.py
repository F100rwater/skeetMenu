"""List all callers of the named-layout scope function 7B3710."""

import json

import ida_funcs
import idautils

rows = []
for xr in idautils.XrefsTo(0x7FF88C7B3710):
    fn = ida_funcs.get_func(xr.frm)
    rows.append({"from": hex(xr.frm),
                 "func": hex(fn.start_ea) if fn else None,
                 "name": ida_funcs.get_func_name(fn.start_ea) if fn else None})
print(json.dumps(rows, ensure_ascii=False, indent=1))
