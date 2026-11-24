"""Dump the two 8A0C90 call sites in 7D3DB0 with their x/y (xmm2/xmm3) setup."""

import json

import ida_bytes
import ida_funcs
import ida_lines
import idc

fn = ida_funcs.get_func(0x7FF88C7D3DB0)
sites = []
lines = []
ea = fn.start_ea
while ea < fn.end_ea:
    line = ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or "")
    if line.startswith("call") and (idc.get_operand_value(ea, 0) & 0xFFFFFFFFFFFF) == 0x7FF88C8A0C90:
        sites.append(ea)
        start = ea - 0xA0
        e = start
        while e < ea + 8:
            lines.append(f"{hex(e)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(e, 0) or '')}")
            nxt = ida_bytes.next_head(e, ea + 8)
            e = nxt if nxt != e else e + 1
        lines.append("----")
    nxt = ida_bytes.next_head(ea, fn.end_ea)
    ea = nxt if nxt != ea else ea + 1
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\weapon_sel_draws.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
print(json.dumps({"sites": [hex(s) for s in sites], "path": path, "lines": len(lines)}))
