"""Resolve float constants used in the 7B76D0 frame block."""

import json
import struct

import ida_bytes
import ida_name
import idaapi

names = ["X", "dword_7FF88CA69F88", "dword_7FF88CA69F90", "dword_7FF88CA771B8",
         "dword_7FF88CA57BA4", "dword_7FF88CA771A8", "dword_7FF88CACAD14",
         "dword_7FF88CA771AC", "dword_7FF88CACACAC", "dword_7FF88CA57BA4",
         "dword_7FF88CA8E6CC", "dword_7FF88CA771B0", "dword_7FF88CACAC8C"]
out = {}
for n in names:
    ea = ida_name.get_name_ea(idaapi.BADADDR, n)
    if ea == idaapi.BADADDR:
        out[n] = "NOT FOUND"
        continue
    raw = ida_bytes.get_bytes(ea, 4)
    out[n] = {"ea": hex(ea), "f": struct.unpack("<f", raw)[0]}
print(json.dumps(out, ensure_ascii=False, indent=1)[:2000])
