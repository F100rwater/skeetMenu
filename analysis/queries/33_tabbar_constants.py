"""Resolve main tab bar step/base constants used by sub_7FF88C7BB3F0."""

import json
import struct

import ida_bytes

ADDRS = {
    "step_dword_7FF88CA771DC": 0x7FF88CA771DC,
    "base_y_dword_7FF88CACAC98": 0x7FF88CACAC98,
    "scale_div_dword_7FF88CACAD74": 0x7FF88CACAD74,
    "dword_7FF88CACAD00": 0x7FF88CACAD00,
    "dword_7FF88CACACC0": 0x7FF88CACACC0,
    "dword_7FF88CA69F9C": 0x7FF88CA69F9C,
    "dword_7FF88CAAFD9C": 0x7FF88CAAFD9C,
}
out = {}
for name, ea in ADDRS.items():
    raw = ida_bytes.get_bytes(ea, 8)
    if not raw:
        continue
    out[name] = {
        "float": struct.unpack("<f", raw[:4])[0],
        "next": struct.unpack("<f", raw[4:8])[0],
    }
print(json.dumps(out, ensure_ascii=False, indent=1))
