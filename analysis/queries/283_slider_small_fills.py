"""Dump slider 0x7E2BE0-0x7E2F60: the four small fills (candidate +/- marks)."""

import json

import ida_bytes
import ida_lines

START = 0x7FF88C7E2BE0
END = 0x7FF88C7E2F70
lines = []
e = START
while e < END:
    lines.append(f"{hex(e)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(e, 0) or '')}")
    nxt = ida_bytes.next_head(e, END)
    e = nxt if nxt != e else e + 1
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\slider_small_fills.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
print(json.dumps({"path": path, "lines": len(lines)}))
