"""Dump the picker sub-rect construction (three 7F5BF0 calls) around 0x7C6B60."""

import json

import ida_bytes
import ida_lines

START = 0x7FF88C7C6B60
END = 0x7FF88C7C6D60
lines = []
ea = START
while ea < END:
    lines.append(f"{hex(ea)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or '')}")
    nxt = ida_bytes.next_head(ea, END)
    ea = nxt if nxt != ea else ea + 1
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\colorpick_rects2.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
print(json.dumps({"path": path, "lines": len(lines)}))
