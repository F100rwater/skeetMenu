"""Dump the Misc movement keybind window (0x821400-0x822500) with key lookups."""

import json

import ida_bytes
import ida_lines

START = 0x7FF88C821400
END = 0x7FF88C822500
lines = []
ea = START
while ea < END:
    line = ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or "")
    lines.append(f"{hex(ea)}  {line}")
    nxt = ida_bytes.next_head(ea, END)
    ea = nxt if nxt != ea else ea + 1
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\misc_movement2.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
print(json.dumps({"path": path, "lines": len(lines)}))
