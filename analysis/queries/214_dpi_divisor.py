"""Read dword_7FF88CABB52C (DPI divisor)."""

import json
import struct

import ida_bytes
import ida_name
import idaapi

ea = ida_name.get_name_ea(idaapi.BADADDR, "dword_7FF88CABB52C")
out = {"ea": hex(ea)}
if ea != idaapi.BADADDR:
    raw = ida_bytes.get_bytes(ea, 4)
    if raw and len(raw) == 4:
        out["value"] = struct.unpack("<f", raw)[0]
print(json.dumps(out, indent=1))
