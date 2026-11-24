"""Resolve the X constant and per-font offsets used in the tab icon draw math."""

import json
import struct

import ida_bytes
import ida_name
import idaapi

out = {}
for name in ("X", "dword_7FF88CA69FAC", "dword_7FF88CACAD8C", "dword_7FF88CA69F88"):
    ea = ida_name.get_name_ea(idaapi.BADADDR, name)
    entry = {"ea": hex(ea) if ea != idaapi.BADADDR else None}
    if ea != idaapi.BADADDR:
        raw = ida_bytes.get_bytes(ea, 8)
        if raw:
            entry["float"] = struct.unpack("<f", raw[:4])[0]
            entry["next"] = struct.unpack("<f", raw[4:8])[0]
    out[name] = entry
print(json.dumps(out, ensure_ascii=False, indent=1))
