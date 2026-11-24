"""Read constants used by the 7B3710 default-style menu frame."""

import json
import struct

import ida_bytes
import ida_name
import idaapi

NAMES = [
    "dword_7FF88CA7D620", "dword_7FF88CA771B0", "dword_7FF88CACAC7C",
    "dword_7FF88CACAC80", "dword_7FF88CACAC98", "dword_7FF88CA8F54C",
    "dword_7FF88CACAD08", "dword_7FF88CACACB4", "dword_7FF88CACACA0",
    "dword_7FF88CACACA4", "dword_7FF88CACACA8", "dword_7FF88CACACAC",
    "dword_7FF88CA771AC", "dword_7FF88CA771B4", "dword_7FF88CA771B8",
    "dword_7FF88CA771BC", "dword_7FF88CACAD00", "dword_7FF88CA69F90",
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
