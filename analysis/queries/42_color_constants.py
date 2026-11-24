"""Resolve color-control layout constants."""

import json
import struct

import ida_bytes

ADDRS = {
    "dword_7FF88CA771CC": 0x7FF88CA771CC,
    "dword_7FF88CACAC90": 0x7FF88CACAC90,
    "dword_7FF88CACAC7C": 0x7FF88CACAC7C,
    "dword_7FF88CACACAC": 0x7FF88CACACAC,
    "dword_7FF88CACAD14": 0x7FF88CACAD14,
}
out = {}
for name, ea in ADDRS.items():
    raw = ida_bytes.get_bytes(ea, 8)
    if raw:
        out[name] = {"float": struct.unpack("<f", raw[:4])[0],
                     "next": struct.unpack("<f", raw[4:8])[0]}
print(json.dumps(out, ensure_ascii=False, indent=1))
