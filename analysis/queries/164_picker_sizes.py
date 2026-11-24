"""Read picker sub-rect size constants."""

import json
import struct

import ida_bytes
import ida_name
import idaapi

out = {}
for name in ["dword_7FF88CA69FA4", "dword_7FF88CA69F90", "dword_7FF88CA771B4",
             "dword_7FF88CA771C0", "dword_7FF88CACAD14", "dword_7FF88CA69F88"]:
    ea = ida_name.get_name_ea(idaapi.BADADDR, name)
    if ea == idaapi.BADADDR:
        continue
    raw = ida_bytes.get_bytes(ea, 4)
    if raw and len(raw) == 4:
        out[name] = struct.unpack("<f", raw)[0]
print(json.dumps(out))
