"""Inspect a page-builder checkbox call site for the xmm3 text offset argument."""

import json

import ida_bytes
import ida_lines

START = 0x7FF88C81ACC0
END = 0x7FF88C81AD10

lines = []
ea = START
while ea < END:
    lines.append(f"{hex(ea)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or '')}")
    nxt = ida_bytes.next_head(ea, END)
    ea = nxt if nxt != ea else ea + 1
print(json.dumps({"lines": lines}, ensure_ascii=False))
