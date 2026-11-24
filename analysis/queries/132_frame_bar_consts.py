"""Read frame decoration constants used by 89C5D0/89D7C0 calls in 7B3710."""

import json
import struct

import ida_bytes
import ida_name
import idaapi

NAMES = ["dword_7FF88CACAC7C", "dword_7FF88CA7D620", "dword_7FF88CACAD08",
         "dword_7FF88CA8F54C", "dword_7FF88CACAD7C", "dword_7FF88CACAD80",
         "dword_7FF88CACACAC", "dword_7FF88CACAD24", "dword_7FF88CACAD0C",
         "dword_7FF88CACAD20", "dword_7FF88CACAD28", "dword_7FF88CACAD30"]
out = {}
for sym in NAMES:
    ea = ida_name.get_name_ea(idaapi.BADADDR, sym)
    if ea == idaapi.BADADDR:
        continue
    raw = ida_bytes.get_bytes(ea, 4)
    if raw and len(raw) == 4:
        out[sym] = struct.unpack("<f", raw)[0]
print(json.dumps(out))
