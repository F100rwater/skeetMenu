"""Resolve the four Visuals category selector strings."""

import json

import ida_bytes
import ida_name
import idaapi

SYMS = ["byte_7FF88CADED6C", "byte_7FF88CADED70", "byte_7FF88CADED74", "byte_7FF88CACA900", "byte_7FF88CADED6C"]
out = {}
for sym in dict.fromkeys(SYMS):
    ea = ida_name.get_name_ea(idaapi.BADADDR, sym)
    if ea == idaapi.BADADDR:
        out[sym] = None
        continue
    raw = ida_bytes.get_bytes(ea, 48)
    text = None
    if raw:
        text = raw.split(b"\x00", 1)[0].decode("utf-8", "replace")
    out[sym] = {"ea": hex(ea), "text": text}
print(json.dumps(out, ensure_ascii=False, indent=1))
