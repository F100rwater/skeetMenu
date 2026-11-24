"""Read remaining widget geometry constants."""

import json
import struct

import ida_bytes
import ida_name
import idaapi

FLOATS = [
    "X", "dword_7FF88CACAD8C", "dword_7FF88CACAD90", "dword_7FF88CACAD94",
    "dword_7FF88CACAD98", "dword_7FF88CACACBC", "dword_7FF88CACACC0",
    "dword_7FF88CACACC4", "dword_7FF88CACACC8", "dword_7FF88CACACCC",
    "dword_7FF88CACACD0", "dword_7FF88CACACD4", "dword_7FF88CACACD8",
    "dword_7FF88CACACDC", "dword_7FF88CACACE0", "dword_7FF88CACACE4",
    "dword_7FF88CACACE8", "dword_7FF88CACACEC", "dword_7FF88CACACF4",
    "dword_7FF88CACACF8", "dword_7FF88CACACFC", "dword_7FF88CACAD00",
    "dword_7FF88CACAD04", "dword_7FF88CACAD08", "dword_7FF88CACAD10",
    "dword_7FF88CACAD14", "dword_7FF88CACAD18", "dword_7FF88CACAD1C",
    "dword_7FF88CACAD20", "dword_7FF88CACAD28", "dword_7FF88CACAD2C",
    "dword_7FF88CACAD30", "dword_7FF88CACAD34", "dword_7FF88CACAD38",
    "dword_7FF88CACAD3C", "dword_7FF88CACAD40", "dword_7FF88CACAD44",
    "dword_7FF88CACAD48", "dword_7FF88CACAD4C", "dword_7FF88CA771C0",
    "dword_7FF88CA771AC", "dword_7FF88CA69F88", "dword_7FF88CA69F90",
    "dword_7FF88CA69F98", "dword_7FF88CA69F9C", "dword_7FF88CA57BA4",
    "dword_7FF88CA57BA8", "dword_7FF88CA57BAC",
]
out = {}
for sym in FLOATS:
    ea = ida_name.get_name_ea(idaapi.BADADDR, sym)
    if ea == idaapi.BADADDR:
        continue
    raw = ida_bytes.get_bytes(ea, 4)
    if raw and len(raw) == 4:
        out[sym] = {"ea": hex(ea), "float": struct.unpack("<f", raw)[0]}
print(json.dumps(out, ensure_ascii=False, indent=0))
