"""Dump 7B26F0 to read the GUI+0x64 vec2 and constants."""

import json

import ida_bytes
import ida_lines
import ida_funcs

fn = ida_funcs.get_func(0x7FF88C7B26F0)
START, END = fn.start_ea, fn.end_ea
lines = []
ea = START
while ea < END:
    lines.append(f"{hex(ea)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or '')}")
    nxt = ida_bytes.next_head(ea, END)
    ea = nxt if nxt != ea else ea + 1
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\gui_init2_7B26F0.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
print(json.dumps({"path": path, "lines": len(lines)}))
