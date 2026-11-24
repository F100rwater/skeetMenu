"""Dump 7E18A0 0x7E1F80-0x7E2170 and list all uses of var_8C0 (progress pointer)."""

import json

import ida_bytes
import ida_funcs
import ida_lines

fn = ida_funcs.get_func(0x7FF88C7E18A0)
uses = []
lines = []
ea = fn.start_ea
while ea < fn.end_ea:
    line = ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or "")
    if "var_8C0" in line:
        uses.append({"at": hex(ea), "line": line.strip()})
    if 0x7FF88C7E1F80 <= ea < 0x7FF88C7E2180:
        lines.append(f"{hex(ea)}  {line}")
    nxt = ida_bytes.next_head(ea, fn.end_ea)
    ea = nxt if nxt != ea else ea + 1
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\slider_progress3.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
print(json.dumps({"uses": uses, "path": path, "lines": len(lines)}, ensure_ascii=False)[:3000])
