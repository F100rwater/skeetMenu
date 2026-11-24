"""Dump the .rdata font descriptor area around the family strings."""

import json

import ida_bytes
import struct

def dump(start, size):
    data = ida_bytes.get_bytes(start, size)
    if not data:
        return None
    rows = []
    for off in range(0, len(data), 16):
        chunk = data[off:off + 16]
        hexs = " ".join(f"{b:02X}" for b in chunk)
        ascii_ = "".join(chr(b) if 32 <= b < 127 else "." for b in chunk)
        rows.append(f"{start+off:08X}  {hexs:<48} {ascii_}")
    return rows

out = {}
for start, size, tag in ((0x7FF88CAF5700, 0x120, "around_verdana_calibri"),
                         (0x7FF88CAF5AF0, 0x120, "around_tahoma"),
                         (0x7FF88CAF5C60, 0x100, "around_segoe")):
    rows = dump(start, size)
    if rows:
        out[tag] = rows
print(json.dumps(out, ensure_ascii=False, indent=1)[:5000])
