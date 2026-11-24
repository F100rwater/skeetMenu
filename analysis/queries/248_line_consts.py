"""Read line-height constants ACACCC / ACACF8 / ACAD6C."""

import json
import struct

import ida_bytes
import ida_name
import idaapi

out = {}
for name in ("dword_7FF88CACACCC", "dword_7FF88CACACF8", "dword_7FF88CACAD6C",
             "dword_7FF88CACACD0", "dword_7FF88CACAD80", "dword_7FF88CACAD7C"):
    ea = ida_name.get_name_ea(idaapi.BADADDR, name)
    if ea == idaapi.BADADDR:
        out[name.replace("dword_7FF88C", "")] = "missing"
        continue
    raw = ida_bytes.get_bytes(ea, 4)
    if raw and len(raw) == 4:
        out[name.replace("dword_7FF88C", "")] = struct.unpack("<f", raw)[0]
print(json.dumps(out, indent=1))
