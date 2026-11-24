"""Dump the Misc movement window (before the knifes) to locate the
strafe/jump/crouch/edge/slowwalk keybind widgets (E7l6)."""

import json

import ida_bytes
import ida_lines

START = 0x7FF88C81E000
END = 0x7FF88C81EF00
lines = []
ea = START
while ea < END:
    line = ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or "")
    lines.append(f"{hex(ea)}  {line}")
    nxt = ida_bytes.next_head(ea, END)
    ea = nxt if nxt != ea else ea + 1
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\misc_movement_window.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
print(json.dumps({"path": path, "lines": len(lines)}))
