"""Read slider-specific constants."""

import json
import struct

import ida_bytes
import ida_name
import idaapi

NAMES = ["dword_7FF88CA771A8", "dword_7FF88CA771A4", "dword_7FF88CACAC78",
         "dword_7FF88CACACF0", "dword_7FF88CACAD50", "dword_7FF88CACADA4",
         "dword_7FF88CA69F94", "dword_7FF88CA69F88", "dword_7FF88CA69F90",
         "dword_7FF88CA771C0", "dword_7FF88CACAC7C", "dword_7FF88CACAC80",
         "dword_7FF88CA7BBE0"]
out = {}
for name in NAMES:
    ea = ida_name.get_name_ea(idaapi.BADADDR, name)
    if ea == idaapi.BADADDR:
        continue
    raw = ida_bytes.get_bytes(ea, 4)
    if raw and len(raw) == 4:
        out[name.replace("dword_7FF88C", "")] = struct.unpack("<f", raw)[0]
print(json.dumps(out, indent=1))
