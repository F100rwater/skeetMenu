"""Dump 7E18A0 0x7E1E6C-0x7E1F80 to see how the progress drives the value text."""

import json

import ida_bytes
import ida_lines

START = 0x7FF88C7E1E6C
END = 0x7FF88C7E1F90
lines = []
ea = START
while ea < END:
    lines.append(f"{hex(ea)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or '')}")
    nxt = ida_bytes.next_head(ea, END)
    ea = nxt if nxt != ea else ea + 1
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\slider_progress2.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
print(json.dumps({"path": path, "lines": len(lines)}))
