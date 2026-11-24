"""Read the strings referenced by the Limiters builder in 819DA0."""

import json

import ida_bytes

ADDRS = [
    0x7FF88CADA228, 0x7FF88CADA238, 0x7FF88CAE09A0, 0x7FF88CAE09C8,
    0x7FF88CAE0A20, 0x7FF88CAD9B88, 0x7FF88CADA2D0, 0x7FF88CADA2E8,
    0x7FF88CAE08A0,
]
out = {}
for ea in ADDRS:
    raw = ida_bytes.get_bytes(ea, 64) or b""
    out[hex(ea)] = raw.split(b"\x00")[0].decode("utf-8", "replace")
print(json.dumps(out, ensure_ascii=False, indent=1))
