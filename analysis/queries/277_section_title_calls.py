"""Dump the section-title draw sites in 7B76D0 with register setup for 8A0C90."""

import json

import ida_bytes
import ida_funcs
import ida_lines
import idc

fn = ida_funcs.get_func(0x7FF88C7B76D0)
sites = []
ea = fn.start_ea
while ea < fn.end_ea:
    line = ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or "")
    if line.startswith("call") and (idc.get_operand_value(ea, 0) & 0xFFFFFFFFFFFF) == 0x7FF88C8A0C90:
        sites.append(ea)
    nxt = ida_bytes.next_head(ea, fn.end_ea)
    ea = nxt if nxt != ea else ea + 1

lines = []
for site in sites:
    start, end = site - 0x140, site + 8
    e = start
    while e < end:
        lines.append(f"{hex(e)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(e, 0) or '')}")
        nxt = ida_bytes.next_head(e, end)
        e = nxt if nxt != e else e + 1
    lines.append("----")
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\section_title_calls.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
print(json.dumps({"path": path, "sites": [hex(s) for s in sites], "lines": len(lines)}))
