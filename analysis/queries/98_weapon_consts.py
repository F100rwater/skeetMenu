"""Read weapon-selector sprite/draw constants."""

import json
import struct

import ida_bytes
import ida_name
import idaapi

NAMES = [
    "dword_7FF88CACACB0", "dword_7FF88CA7BBD4", "dword_7FF88CACAD54",
    "dword_7FF88CA8F544", "dword_7FF88CACACEC", "dword_7FF88CACAD58",
    "qword_7FF88CE163B0",
]
out = {}
for sym in NAMES:
    ea = ida_name.get_name_ea(idaapi.BADADDR, sym)
    if ea == idaapi.BADADDR:
        continue
    raw = ida_bytes.get_bytes(ea, 4)
    if raw and len(raw) == 4:
        out[sym] = {"ea": hex(ea), "float": struct.unpack("<f", raw)[0]}
print(json.dumps(out, ensure_ascii=False, indent=1))
