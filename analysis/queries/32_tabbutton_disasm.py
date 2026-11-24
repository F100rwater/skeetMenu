"""Dump sub_7FF88C7BB3F0 disassembly to recover normal-branch tab geometry."""

import json
import os

import ida_bytes
import ida_lines

START = 0x7FF88C7BB3F0
END = 0x7FF88C7BDC70
OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo\tabbutton_full.disasm.txt"

lines = []
ea = START
while ea < END:
    lines.append(f"{hex(ea)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or '')}")
    nxt = ida_bytes.next_head(ea, END)
    ea = nxt if nxt != ea else ea + 1

os.makedirs(os.path.dirname(OUT), exist_ok=True)
with open(OUT, "w", encoding="utf-8") as fh:
    fh.write("\n".join(lines))
print(json.dumps({"lines": len(lines), "path": OUT}, ensure_ascii=False))
