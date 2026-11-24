"""Dump 7B9181-7B92E0 to finish inner-top/bottom segments."""

import json

import ida_bytes
import ida_lines

START, END = 0x7FF88C7B9181, 0x7FF88C7B92E0
lines = []
e = START
while e < END:
    lines.append(f"{hex(e)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(e, 0) or '')}")
    nxt = ida_bytes.next_head(e, END)
    e = nxt if nxt != e else e + 1
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\section_frame_top3.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
print(json.dumps({"path": path, "lines": len(lines)}))
