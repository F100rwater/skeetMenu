"""Inspect bytes at 0xA69396 (fallback glyph) and the glyph strings context."""

import json

import ida_bytes

out = {}
for ea, n in ((0x7FF88CA69396, 24), (0x7FF88CACA8F0, 40)):
    raw = ida_bytes.get_bytes(ea, n)
    out[hex(ea)] = raw.hex() if raw else None
    if raw:
        out[hex(ea) + "_ascii"] = "".join(chr(b) if 32 <= b < 127 else "." for b in raw)
print(json.dumps(out, indent=1))
