"""Callers of the Aimbot section builder 82B830 and context around calls."""

import json

import ida_funcs
import idautils

out = []
for x in idautils.XrefsTo(0x7FF88C82B830):
    fn = ida_funcs.get_func(x.frm)
    out.append({"from": hex(x.frm),
                "func": hex(fn.start_ea) if fn else None})
print(json.dumps(out, ensure_ascii=False, indent=1))
