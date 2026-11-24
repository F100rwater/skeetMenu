"""Inspect renderer init 895BB0: font creation sites, family strings and sizes,
plus any writes to CE16360/CE16368 (including lea-based)."""

import json

import ida_bytes
import ida_funcs
import ida_lines

fn = ida_funcs.get_func(0x7FF88C895BB0)
lines = []
ea = fn.start_ea
hits = []
while ea < fn.end_ea:
    line = ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or "")
    if "CE16360" in line or "CE16368" in line:
        hits.append({"at": hex(ea), "line": line.strip()})
        start = max(fn.start_ea, ea - 0x40)
        e = start
        while e < ea + 0x30:
            lines.append(f"{hex(e)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(e, 0) or '')}")
            nxt = ida_bytes.next_head(e, ea + 0x30)
            e = nxt if nxt != e else e + 1
        lines.append("----")
    nxt = ida_bytes.next_head(ea, fn.end_ea)
    ea = nxt if nxt != ea else ea + 1
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\font_globals_init.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
print(json.dumps({"hits": hits[:20], "path": path, "lines": len(lines)}, ensure_ascii=False)[:2000])
