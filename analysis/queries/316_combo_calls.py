"""List call sites of the combo wrapper 7C0A00 and their flag (a5) setup."""

import json

import ida_bytes
import ida_funcs
import ida_lines
import idautils
import idc

lines = []
sites = []
for x in idautils.XrefsTo(0x7FF88C7C0A00):
    if x.type not in (16, 17):  # near call only
        continue
    sites.append(hex(x.frm))
    start = x.frm - 0x60
    e = start
    while e <= x.frm:
        lines.append(f"{hex(e)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(e, 0) or '')}")
        nxt = ida_bytes.next_head(e, x.frm + 4)
        e = nxt if nxt != e else e + 1
    lines.append("----")
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\combo_calls.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
print(json.dumps({"sites": sites[:12], "count": len(sites), "path": path, "lines": len(lines)}))
