"""Find call sites of the weapon selector 7D3DB0 and the a5 image argument."""

import json

import ida_bytes
import ida_funcs
import ida_lines
import idautils
import idc

lines = []
sites = []
for x in idautils.XrefsTo(0x7FF88C7D3DB0):
    fn = ida_funcs.get_func(x.frm)
    if not fn:
        continue
    sites.append(hex(x.frm))
    start = max(fn.start_ea, x.frm - 0x80)
    e = start
    while e < x.frm + 0x10:
        lines.append(f"{hex(e)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(e, 0) or '')}")
        nxt = ida_bytes.next_head(e, x.frm + 0x10)
        e = nxt if nxt != e else e + 1
    lines.append("----")
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\weapon_sel_calls.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
print(json.dumps({"sites": sites[:10], "path": path, "lines": len(lines)}))
