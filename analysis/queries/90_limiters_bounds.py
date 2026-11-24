"""Decode the float bounds used by the Limiters sliders."""

import json
import struct

import ida_bytes

ADDRS = [0x7FF88CA77220, 0x7FF88CA7717C, 0x7FF88CA77180, 0x7FF88CA77184]
out = {}
for ea in ADDRS:
    raw = ida_bytes.get_bytes(ea, 4) or b""
    out[hex(ea)] = struct.unpack("<f", raw)[0] if len(raw) == 4 else None
print(json.dumps(out))
