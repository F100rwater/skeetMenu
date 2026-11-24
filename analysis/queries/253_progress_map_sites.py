"""Dump the 5E80A0 call sites in 7CD440 and 7E18A0 to identify the map object."""

import json

import ida_bytes
import ida_funcs
import ida_lines
import idc

sites = []
for fea, name in ((0x7FF88C7CD440, "combo"), (0x7FF88C7E18A0, "slider"),
                  (0x7FF88C7E3BF0, "sliderf")):
    fn = ida_funcs.get_func(fea)
    if not fn:
        continue
    ea = fn.start_ea
    while ea < fn.end_ea:
        line = ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or "")
        if line.startswith("call") and (idc.get_operand_value(ea, 0) & 0xFFFFFFFFFFFF) == 0x7FF88C5E80A0:
            sites.append((name, ea))
        nxt = ida_bytes.next_head(ea, fn.end_ea)
        ea = nxt if nxt != ea else ea + 1
lines = []
for name, site in sites[:4]:
    start = site - 0x50
    e = start
    while e < site + 4:
        lines.append(f"{name} {hex(e)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(e, 0) or '')}")
        nxt = ida_bytes.next_head(e, site + 4)
        e = nxt if nxt != e else e + 1
    lines.append("----")
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\progress_map_sites.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
print(json.dumps({"path": path, "sites": [(n, hex(a)) for n, a in sites]}))
