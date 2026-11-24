"""Resolve layout/offset constants used by group headers, section tabs and pages."""

import json
import struct

import ida_bytes

ADDRS = [
    0x7FF88CACAD8C, 0x7FF88CACAD90, 0x7FF88CACAD94, 0x7FF88CACAD04,
    0x7FF88CACAD0C, 0x7FF88CACAD14, 0x7FF88CACACAC, 0x7FF88CACAC7C,
    0x7FF88CA771B4, 0x7FF88CA771B8, 0x7FF88CA771BC, 0x7FF88CA771D0,
    0x7FF88CA771D4, 0x7FF88CA8F54C, 0x7FF88CA69F94, 0x7FF88CA69FA4,
]

out = {}
for ea in ADDRS:
    raw = ida_bytes.get_bytes(ea, 8)
    if not raw:
        continue
    out[hex(ea)] = {
        "float32": struct.unpack("<f", raw[:4])[0],
        "float32_next": struct.unpack("<f", raw[4:8])[0],
        "int32": struct.unpack("<i", raw[:4])[0],
    }

print(json.dumps(out, ensure_ascii=False, indent=1))
