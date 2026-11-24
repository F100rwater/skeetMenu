"""Dump the float array at 0x7FF88CACA860 (tab icon animation offsets)."""

import json
import struct

import ida_bytes

BASE = 0x7FF88CACA860
COUNT = 64

rows = []
for i in range(COUNT):
    raw = ida_bytes.get_bytes(BASE + i * 4, 4)
    if not raw:
        break
    rows.append({"i": i, "float": round(struct.unpack("<f", raw)[0], 4),
                 "int": struct.unpack("<i", raw)[0]})
print(json.dumps({"base": hex(BASE), "rows": rows}, ensure_ascii=False, indent=1))
