"""Read the slider format strings used by the Limiters sliders."""

import json

import ida_bytes

ADDRS = [0x7FF88CA9394C, 0x7FF88CADF2E8, 0x7FF88CA77220, 0x7FF88CA7717C]
out = {}
for ea in ADDRS:
    raw = ida_bytes.get_bytes(ea, 32) or b""
    out[hex(ea)] = raw.split(b"\x00")[0].decode("utf-8", "replace")
print(json.dumps(out, ensure_ascii=False, indent=1))
