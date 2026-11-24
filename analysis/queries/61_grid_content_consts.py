"""Resolve the remaining content-area width constants for the section grid."""

import json
import struct

import ida_bytes

out = {}
for name, ea in {
    "dword_7FF88CA771F0": 0x7FF88CA771F0,
    "dword_7FF88CACACE0": 0x7FF88CACACE0,
    "dword_7FF88CACAC68": 0x7FF88CACAC68,
    "dword_7FF88CACAC7C": 0x7FF88CACAC7C,
}.items():
    raw = ida_bytes.get_bytes(ea, 8)
    if raw:
        out[name] = {"float": struct.unpack("<f", raw[:4])[0],
                     "next": struct.unpack("<f", raw[4:8])[0]}
print(json.dumps(out, ensure_ascii=False, indent=1))
