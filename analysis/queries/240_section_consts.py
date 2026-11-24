"""Read section header/layout constants."""

import json
import struct

import ida_bytes
import ida_name
import idaapi

NAMES = ["dword_7FF88CACAC8C", "dword_7FF88CA771B8", "dword_7FF88CACAD78",
         "dword_7FF88CACAD70", "dword_7FF88CACAD20", "dword_7FF88CACAD14",
         "dword_7FF88CACACAC", "dword_7FF88CACACD4", "dword_7FF88CACACB8",
         "dword_7FF88CA771C8", "dword_7FF88CACACA4", "dword_7FF88CACAD28",
         "dword_7FF88CA8E6CC"]
out = {}
for name in NAMES:
    ea = ida_name.get_name_ea(idaapi.BADADDR, name)
    if ea == idaapi.BADADDR:
        out[name.replace("dword_7FF88C", "")] = "missing"
        continue
    raw = ida_bytes.get_bytes(ea, 4)
    if raw and len(raw) == 4:
        out[name.replace("dword_7FF88C", "")] = struct.unpack("<f", raw)[0]
print(json.dumps(out, indent=1))
