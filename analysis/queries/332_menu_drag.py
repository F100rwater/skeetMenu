"""Dump 0x80DD80-0x80DF80: candidate drag/resize handler around CC46681."""

import json

import ida_bytes
import ida_lines

START, END = 0x7FF88C80DD80, 0x7FF88C80DFC0
lines = []
e = START
while e < END:
    lines.append(f"{hex(e)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(e, 0) or '')}")
    nxt = ida_bytes.next_head(e, END)
    e = nxt if nxt != e else e + 1
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\menu_drag.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
print(json.dumps({"path": path, "lines": len(lines)}))
