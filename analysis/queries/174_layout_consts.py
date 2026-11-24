"""Read the layout-related float constants."""

import json
import struct

import ida_bytes
import ida_name
import idaapi

NAMES = ["dword_7FF88CACAD8C", "dword_7FF88CA771C0", "dword_7FF88CA57BA4",
         "dword_7FF88CA69F60", "dword_7FF88CA771AC", "dword_7FF88CA69F70",
         "dword_7FF88CA69F94", "dword_7FF88CA69F88", "dword_7FF88CA69F8C",
         "dword_7FF88CA69F90", "dword_7FF88CA69FA0", "dword_7FF88CA69FA4",
         "dword_7FF88CA771B4", "dword_7FF88CA771C4", "dword_7FF88CA771F4",
         "dword_7FF88CA771FC", "dword_7FF88CACAD24", "dword_7FF88CACAD44",
         "dword_7FF88CA7BBE0", "dword_7FF88CACACE4", "dword_7FF88CACAD10",
         "dword_7FF88CA7D620", "dword_7FF88CACAD0C", "dword_7FF88CACAD14"]
out = {}
for name in NAMES:
    ea = ida_name.get_name_ea(idaapi.BADADDR, name)
    if ea == idaapi.BADADDR:
        continue
    raw = ida_bytes.get_bytes(ea, 4)
    if raw and len(raw) == 4:
        out[name.replace("dword_7FF88C", "")] = struct.unpack("<f", raw)[0]
print(json.dumps(out, indent=1))
