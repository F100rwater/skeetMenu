"""Resolve section-frame/title constants used by 7B76D0."""

import json
import struct

import ida_bytes
import ida_name
import idaapi

SYMS = [
    "dword_7FF88CA771B0",
    "dword_7FF88CACAC8C",
    "dword_7FF88CA8E6CC",
    "dword_7FF88CA771B4",
    "dword_7FF88CACAC90",
    "dword_7FF88CAE22F8",
    "dword_7FF88CAE2284",
]
out = {}
for sym in SYMS:
    ea = ida_name.get_name_ea(idaapi.BADADDR, sym)
    if ea == idaapi.BADADDR:
        out[sym] = None
        continue
    raw = ida_bytes.get_bytes(ea, 4)
    out[sym] = {"ea": hex(ea), "float": struct.unpack("<f", raw)[0],
                "u32": struct.unpack("<I", raw)[0]} if raw and len(raw) == 4 else None
print(json.dumps(out, ensure_ascii=False, indent=1))
