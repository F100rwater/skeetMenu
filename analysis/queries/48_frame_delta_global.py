"""Find writers of the global float returned by sub_7FF88C7AA260."""

import json
import struct

import ida_bytes
import ida_funcs
import idautils

EA = 0x7FF88CC46048
raw = ida_bytes.get_bytes(EA, 4)
out = {"ea": hex(EA), "initial_float": struct.unpack("<f", raw)[0] if raw else None, "xrefs": []}
for xr in idautils.XrefsTo(EA):
    fn = ida_funcs.get_func(xr.frm)
    out["xrefs"].append({
        "from": hex(xr.frm),
        "func": hex(fn.start_ea) if fn else None,
        "func_name": ida_funcs.get_func_name(fn.start_ea) if fn else None,
        "type": int(xr.type),
    })
print(json.dumps(out, ensure_ascii=False, indent=1))
