"""Dump the multipoint widget call region to identify the multi-select combo
flags and geometry."""

import json

import ida_bytes
import ida_lines

START = 0x7FF88C82BC60
END = 0x7FF88C82BD60
lines = []
ea = START
while ea < END:
    line = ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or "")
    lines.append(f"{hex(ea)}  {line}")
    nxt = ida_bytes.next_head(ea, END)
    ea = nxt if nxt != ea else ea + 1
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\multipoint_widget.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
print(json.dumps({"path": path, "lines": len(lines)}))
