"""Dump the two mark-fill sites (0x7E3301 / 0x7E35EF) with size/colour setup."""

import json

import ida_bytes
import ida_lines

RANGES = [(0x7FF88C7E3250, 0x7FF88C7E3370), (0x7FF88C7E3540, 0x7FF88C7E3660)]
lines = []
for start, end in RANGES:
    e = start
    while e < end:
        lines.append(f"{hex(e)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(e, 0) or '')}")
        nxt = ida_bytes.next_head(e, end)
        e = nxt if nxt != e else e + 1
    lines.append("----")
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\slider_marks_rects.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
print(json.dumps({"path": path, "lines": len(lines)}))
