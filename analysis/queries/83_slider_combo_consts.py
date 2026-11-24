"""Resolve slider/combo geometry constants used by 7E18A0 / 7CD440."""

import json
import struct

import ida_bytes
import ida_name
import idaapi

SYMS = [
    "dword_7FF88CACADA4", "dword_7FF88CACAC78", "dword_7FF88CA771A4",
    "dword_7FF88CA771A8", "dword_7FF88CA69F94", "dword_7FF88CACAD50",
    "dword_7FF88CACACF0", "dword_7FF88CACAD0C", "dword_7FF88CACAC90",
    "dword_7FF88CACAD24", "dword_7FF88CA771C4",
]
out = {}
for sym in SYMS:
    ea = ida_name.get_name_ea(idaapi.BADADDR, sym)
    if ea == idaapi.BADADDR:
        out[sym] = None
        continue
    raw = ida_bytes.get_bytes(ea, 4)
    out[sym] = {"ea": hex(ea), "float": struct.unpack("<f", raw)[0]} if raw and len(raw) == 4 else None
print(json.dumps(out, ensure_ascii=False, indent=1))
