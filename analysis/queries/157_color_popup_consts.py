"""Read the colour popup size constants (ACAD10 / ACACE4 / ACAD44)."""

import json
import struct

import ida_bytes
import ida_name
import idaapi

out = {}
for name in ["dword_7FF88CACAD10", "dword_7FF88CACACE4",
             "dword_7FF88CACAD44", "dword_7FF88CA7BBE0",
             "dword_7FF88CACACE0", "dword_7FF88CACAD0C"]:
    ea = ida_name.get_name_ea(idaapi.BADADDR, name)
    if ea == idaapi.BADADDR:
        continue
    raw = ida_bytes.get_bytes(ea, 4)
    if raw and len(raw) == 4:
        out[name] = struct.unpack("<f", raw)[0]
print(json.dumps(out))
