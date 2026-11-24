"""Inspect the layout.ini MenuColor default string and its parse path."""

import json

import ida_bytes

ADDRS = [0x7FF88CA57BBD, 0x7FF88CA57BB0, 0x7FF88CA57BC0, 0x7FF88CA57BD0]
out = {}
for ea in ADDRS:
    raw = ida_bytes.get_bytes(ea, 64)
    s = ida_bytes.get_strlit_contents(ea, -1, 0)
    out[hex(ea)] = {
        "head_hex": raw.hex() if raw else None,
        "cstring": s.decode("utf-8", "replace") if s else None,
    }
print(json.dumps(out, ensure_ascii=False, indent=1))
