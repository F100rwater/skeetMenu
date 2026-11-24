"""Resolve float constants referenced by widget layout code."""

import json
import struct

import ida_bytes

ADDRS = {
    "0x7FF88CA69F88": 0x7FF88CA69F88,
    "0x7FF88CA69F8C": 0x7FF88CA69F8C,
    "0x7FF88CA69F90": 0x7FF88CA69F90,
    "0x7FF88CA69FA0": 0x7FF88CA69FA0,
    "0x7FF88CA69FA4": 0x7FF88CA69FA4,
    "0x7FF88CA69FA8": 0x7FF88CA69FA8,
    "0x7FF88CA69FAC": 0x7FF88CA69FAC,
    "0x7FF88CA69FB0": 0x7FF88CA69FB0,
    "0x7FF88CA57BA4": 0x7FF88CA57BA4,
    "0x7FF88CA771A8": 0x7FF88CA771A8,
    "0x7FF88CA771AC": 0x7FF88CA771AC,
    "0x7FF88CA771C0": 0x7FF88CA771C0,
    "0x7FF88CA8E6CC": 0x7FF88CA8E6CC,
    "0x7FF88CA8E6D0": 0x7FF88CA8E6D0,
    "0x7FF88CA9016C": 0x7FF88CA9016C,
}

out = {}
for name, ea in ADDRS.items():
    raw = ida_bytes.get_bytes(ea, 8)
    if not raw:
        out[name] = {"error": "unreadable"}
        continue
    out[name] = {
        "hex": raw.hex(),
        "int32": struct.unpack("<i", raw[:4])[0],
        "float32": struct.unpack("<f", raw[:4])[0],
        "float32_next": struct.unpack("<f", raw[4:8])[0] if len(raw) >= 8 else None,
    }

print(json.dumps(out, ensure_ascii=False, indent=1))
