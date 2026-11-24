"""Dump 7D3E90-7D3EE8 and 7D4260-7D4325 for the selector rect and 6F4/6FC sources."""

import json

import ida_bytes
import ida_lines

RANGES = [(0x7FF88C7D3E90, 0x7FF88C7D3EE8), (0x7FF88C7D4260, 0x7FF88C7D4325)]
lines = []
for start, end in RANGES:
    e = start
    while e < end:
        lines.append(f"{hex(e)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(e, 0) or '')}")
        nxt = ida_bytes.next_head(e, end)
        e = nxt if nxt != e else e + 1
    lines.append("----")
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\weapon_sel_geom2.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
print(json.dumps({"path": path, "lines": len(lines)}))
