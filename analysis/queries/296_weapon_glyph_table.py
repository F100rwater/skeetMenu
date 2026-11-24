"""Dump the weapon glyph table off_7FF88CACA8B0 (8 entries) and its strings."""

import json

import ida_bytes
import ida_lines
import idc

BASE = 0x7FF88CACA8B0
out = {"entries": []}
for i in range(8):
    ea = BASE + i * 8
    ptr = idc.get_qword(ea)
    s = idc.get_strlit_contents(ptr, 8, 0) if ptr else None
    out["entries"].append({
        "index": i, "ptr": hex(ptr) if ptr else None,
        "text": s.decode("latin-1", "replace") if s else None,
    })
print(json.dumps(out, ensure_ascii=False, indent=1)[:1500])
