"""Resolve combo/slider geometry constants."""

import json
import struct

import ida_bytes

ADDRS = [
    0x7FF88CACAD98, 0x7FF88CACAD4C, 0x7FF88CACAD50, 0x7FF88CACACF0,
    0x7FF88CACADA4, 0x7FF88CACAC78, 0x7FF88CACAD0C, 0x7FF88CAAFDA4,
    0x7FF88CACAC80, 0x7FF88CACAC84, 0x7FF88CACAC88, 0x7FF88CACAC8C,
    0x7FF88CACAC90, 0x7FF88CACAC94, 0x7FF88CACAC98, 0x7FF88CACAC9C,
]
out = {}
for ea in ADDRS:
    raw = ida_bytes.get_bytes(ea, 8)
    if not raw:
        continue
    out[hex(ea)] = {
        "float32": struct.unpack("<f", raw[:4])[0],
        "float32_next": struct.unpack("<f", raw[4:8])[0],
    }
print(json.dumps(out, ensure_ascii=False, indent=1))
