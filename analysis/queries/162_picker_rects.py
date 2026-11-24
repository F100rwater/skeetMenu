"""Dump the 7C6100 picker sub-rect setup (6306F0/7F5BF0 calls) to decode the
SV square, hue bar and alpha bar geometry."""

import json

import ida_bytes
import ida_lines

START = 0x7FF88C7C69F0
END = 0x7FF88C7C6B60
lines = []
ea = START
while ea < END:
    lines.append(f"{hex(ea)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or '')}")
    nxt = ida_bytes.next_head(ea, END)
    ea = nxt if nxt != ea else ea + 1
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\colorpick_rects.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
print(json.dumps({"path": path, "lines": len(lines)}))
