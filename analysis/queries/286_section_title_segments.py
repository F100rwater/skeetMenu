"""Dump 7B8F80-7B9360 and 7B96C0-7B98C0 to decode the six title-area fill rects."""

import json

import ida_bytes
import ida_lines

RANGES = [(0x7FF88C7B8F80, 0x7FF88C7B9360), (0x7FF88C7B96C0, 0x7FF88C7B98C0)]
lines = []
for start, end in RANGES:
    e = start
    while e < end:
        lines.append(f"{hex(e)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(e, 0) or '')}")
        nxt = ida_bytes.next_head(e, end)
        e = nxt if nxt != e else e + 1
    lines.append("----")
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\section_title_segments.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
print(json.dumps({"path": path, "lines": len(lines)}))
