"""Dump the 7-entry menu scale table and related constants."""

import json
import struct

import ida_bytes

BASE = 0x7FF88CAF4A00
rows = []
for i in range(7):
    raw = ida_bytes.get_bytes(BASE + i * 4, 4)
    rows.append({"i": i, "float": struct.unpack("<f", raw)[0]})

extra = {}
for name, ea in {
    "dword_7FF88CA771A4": 0x7FF88CA771A4,
    "dword_7FF88CA771A0": 0x7FF88CA771A0,
    "dword_7FF88CA69F70": 0x7FF88CA69F70,
    "dword_7FF88CA69F90": 0x7FF88CA69F90,
}.items():
    raw = ida_bytes.get_bytes(ea, 4)
    extra[name] = struct.unpack("<f", raw)[0]

print(json.dumps({"scale_table": rows, "constants": extra}, ensure_ascii=False, indent=1))
