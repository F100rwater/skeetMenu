"""Dump the GUI spacing assignment in 80D290 around 0x80E239."""

import json

import ida_bytes
import ida_lines

START = 0x7FF88C80E1A0
END = 0x7FF88C80E290
lines = []
ea = START
while ea < END:
    lines.append(f"{hex(ea)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or '')}")
    nxt = ida_bytes.next_head(ea, END)
    ea = nxt if nxt != ea else ea + 1
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\gui_spacing_set.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
print(json.dumps({"path": path, "lines": len(lines)}))
