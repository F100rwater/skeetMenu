"""Dump the full 7B3710 disassembly (menu frame / container default style)."""

import json
import os

import ida_bytes
import ida_funcs
import ida_lines

START = 0x7FF88C7B3710
OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
fn = ida_funcs.get_func(START)
path = os.path.join(OUT, "sub_7FF88C7B3710_full.disasm.txt")
lines = []
ea = START
while fn and ea < fn.end_ea:
    lines.append(f"{hex(ea)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or '')}")
    nxt = ida_bytes.next_head(ea, fn.end_ea)
    ea = nxt if nxt != ea else ea + 1
open(path, "w", encoding="utf-8").write("\n".join(lines))
print(json.dumps({"path": path, "lines": len(lines), "size": fn.end_ea - START if fn else None}))
