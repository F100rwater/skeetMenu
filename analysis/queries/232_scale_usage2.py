"""Dump 80D290 0x80D938-0x80DA80 (scale multiplication of the base menu size)."""

import json

import ida_bytes
import ida_lines

START = 0x7FF88C80D938
END = 0x7FF88C80DA80
lines = []
ea = START
while ea < END:
    lines.append(f"{hex(ea)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or '')}")
    nxt = ida_bytes.next_head(ea, END)
    ea = nxt if nxt != ea else ea + 1
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\scale_usage2_80d290.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
print(json.dumps({"path": path, "lines": len(lines)}))
