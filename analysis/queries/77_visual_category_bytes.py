"""Dump category label bytes as codepoints and the selector font globals."""

import json

import ida_bytes
import ida_name
import idaapi

SYMS = ["byte_7FF88CADED6C", "byte_7FF88CADED70", "byte_7FF88CADED74", "byte_7FF88CACA900"]
GLOBALS = ["qword_7FF88CE16438", "qword_7FF88CE16440", "qword_7FF88CE16448", "qword_7FF88CE163E0"]
out = {"labels": {}, "fonts": {}}
for sym in SYMS:
    ea = ida_name.get_name_ea(idaapi.BADADDR, sym)
    raw = ida_bytes.get_bytes(ea, 8) if ea != idaapi.BADADDR else None
    text = raw.split(b"\x00", 1)[0].decode("utf-8", "replace") if raw else ""
    out["labels"][sym] = {"ea": hex(ea) if ea != idaapi.BADADDR else None,
                          "hex": raw.hex() if raw else None,
                          "codepoints": [f"U+{ord(c):04X}" for c in text]}
for sym in GLOBALS:
    ea = ida_name.get_name_ea(idaapi.BADADDR, sym)
    raw = ida_bytes.get_bytes(ea, 8) if ea != idaapi.BADADDR else None
    out["fonts"][sym] = {"ea": hex(ea) if ea != idaapi.BADADDR else None,
                         "ptr": hex(int.from_bytes(raw, "little")) if raw else None}
print(json.dumps(out, ensure_ascii=False, indent=1))
