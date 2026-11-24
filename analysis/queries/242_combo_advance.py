"""Dump 7CD440 around its advance call and rect construction."""

import json

import ida_bytes
import ida_lines

# locate the call to 7B1960 inside 7CD440 first
import ida_funcs
import idc

fn = ida_funcs.get_func(0x7FF88C7CD440)
sites = []
ea = fn.start_ea
while ea < fn.end_ea:
    line = ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or "")
    if line.startswith("call") and (idc.get_operand_value(ea, 0) & 0xFFFFFFFFFFFF) == 0x7FF88C7B1960:
        sites.append(ea)
    nxt = ida_bytes.next_head(ea, fn.end_ea)
    ea = nxt if nxt != ea else ea + 1
lines = []
for site in sites[:2]:
    start, end = site - 0x120, site + 0x20
    e = start
    while e < end:
        lines.append(f"{hex(e)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(e, 0) or '')}")
        nxt = ida_bytes.next_head(e, end)
        e = nxt if nxt != e else e + 1
    lines.append("----")
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\combo_advance.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
print(json.dumps({"sites": [hex(s) for s in sites], "path": path, "lines": len(lines)}))
