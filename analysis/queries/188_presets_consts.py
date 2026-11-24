"""Read Presets-section geometry constants."""

import json
import struct

import ida_bytes
import ida_name
import idaapi

NAMES = ["dword_7FF88CA771B0", "dword_7FF88CA69FAC", "dword_7FF88CA8E6CC",
         "dword_7FF88CAE229C", "dword_7FF88CA771C8", "dword_7FF88CA69FA8",
         "dword_7FF88CA771FC"]
out = {}
for name in NAMES:
    ea = ida_name.get_name_ea(idaapi.BADADDR, name)
    if ea == idaapi.BADADDR:
        out[name] = "missing"
        continue
    raw = ida_bytes.get_bytes(ea, 4)
    if raw and len(raw) == 4:
        out[name.replace("dword_7FF88C", "")] = struct.unpack("<f", raw)[0]
print(json.dumps(out, indent=1))
