"""Dump the main-tab geometry table used by sub_7FF88C7BB3F0."""

import json
import struct

import ida_bytes

TABLE = 0x7FF88CACA7F0
COUNT = 16
REC = 16

rows = []
for i in range(COUNT):
    raw = ida_bytes.get_bytes(TABLE + i * REC, REC)
    if not raw:
        continue
    floats = struct.unpack("<4f", raw)
    ints = struct.unpack("<4i", raw)
    rows.append({
        "index": i,
        "floats": [round(v, 3) for v in floats],
        "ints": list(ints),
        "hex": raw.hex(),
    })
print(json.dumps({"table": hex(TABLE), "rows": rows}, ensure_ascii=False, indent=1))
