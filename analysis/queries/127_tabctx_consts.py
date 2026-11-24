"""Read the tab context menu size constants."""

import json
import struct

import ida_bytes
import ida_name
import idaapi

NAMES = ["dword_7FF88CABB52C", "dword_7FF88CACACE4", "dword_7FF88CA69FAC",
         "dword_7FF88CACACE8", "dword_7FF88CA771BC"]
out = {}
for sym in NAMES:
    ea = ida_name.get_name_ea(idaapi.BADADDR, sym)
    if ea == idaapi.BADADDR:
        continue
    raw = ida_bytes.get_bytes(ea, 4)
    if raw and len(raw) == 4:
        out[sym] = struct.unpack("<f", raw)[0]
print(json.dumps(out))
