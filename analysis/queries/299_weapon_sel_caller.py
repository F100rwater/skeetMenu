"""Dump caller setup for 7D3DB0 (0x819F80-0x81A0F0) to identify a3/a4/a5."""

import json

import ida_bytes
import ida_lines

START, END = 0x7FF88C819F60, 0x7FF88C81A0F0
lines = []
e = START
while e < END:
    lines.append(f"{hex(e)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(e, 0) or '')}")
    nxt = ida_bytes.next_head(e, END)
    e = nxt if nxt != e else e + 1
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\weapon_sel_caller.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
print(json.dumps({"path": path, "lines": len(lines)}))
