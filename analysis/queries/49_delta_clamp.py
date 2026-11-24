"""Resolve the frame-delta clamp constant."""

import json
import struct

import ida_bytes

out = {}
for name, ea in {
    "dword_7FF88CA7717C": 0x7FF88CA7717C,
    "dword_7FF88CC46048": 0x7FF88CC46048,
}.items():
    raw = ida_bytes.get_bytes(ea, 8)
    out[name] = {"float": struct.unpack("<f", raw[:4])[0],
                 "next": struct.unpack("<f", raw[4:8])[0]}
print(json.dumps(out, ensure_ascii=False, indent=1))
