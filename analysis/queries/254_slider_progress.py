"""Dump the slider's use of the per-widget progress value (0x7E1D60 onward)."""

import json

import ida_bytes
import ida_lines

START = 0x7FF88C7E1D60
END = 0x7FF88C7E1E70
lines = []
ea = START
while ea < END:
    lines.append(f"{hex(ea)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or '')}")
    nxt = ida_bytes.next_head(ea, END)
    ea = nxt if nxt != ea else ea + 1
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\slider_progress.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
print(json.dumps({"path": path, "lines": len(lines)}))
