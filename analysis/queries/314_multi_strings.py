"""Read multicombo separator/empty strings and combo label dy constants in gui."""

import json

import ida_bytes

out = {}
for ea in (0x7FF88CABD14C, 0x7FF88CABD154):
    raw = ida_bytes.get_bytes(ea, 16)
    out[hex(ea)] = raw.split(b"\x00")[0].decode("latin-1", "replace") if raw else None
print(json.dumps(out, ensure_ascii=False))
