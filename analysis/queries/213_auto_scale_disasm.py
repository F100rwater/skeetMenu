"""Dump the auto-scale branch of 8959B0 to read the exact formula."""

import json

import ida_bytes
import ida_lines
import ida_funcs

fn = ida_funcs.get_func(0x7FF88C8959B0)
start, end = fn.start_ea, fn.end_ea
lines = []
ea = start
while ea < end:
    lines.append(f"{hex(ea)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or '')}")
    nxt = ida_bytes.next_head(ea, end)
    ea = nxt if nxt != ea else ea + 1
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\scale_8959B0.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
print(json.dumps({"path": path, "lines": len(lines)}))
