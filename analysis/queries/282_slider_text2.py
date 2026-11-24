"""Dump slider text draw sites 0x7E3A74 / 0x7E3B38 context (value text and any glyphs)."""

import json

import ida_bytes
import ida_lines

RANGES = [(0x7FF88C7E3920, 0x7FF88C7E3A90), (0x7FF88C7E3AA0, 0x7FF88C7E3B60)]
lines = []
for start, end in RANGES:
    e = start
    while e < end:
        lines.append(f"{hex(e)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(e, 0) or '')}")
        nxt = ida_bytes.next_head(e, end)
        e = nxt if nxt != e else e + 1
    lines.append("----")
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\slider_text2.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
print(json.dumps({"path": path, "lines": len(lines)}))
