"""Trace where var_1370 (the a5 image for Global) is set in 819DA0."""

import json

import ida_bytes
import ida_lines

lines = []
fn_start = 0x7FF88C819DA0
hits = []
# scan the whole function for var_1370
import ida_funcs

fn = ida_funcs.get_func(fn_start)
ea = fn.start_ea
while ea < fn.end_ea:
    line = ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or "")
    if "var_1370" in line:
        hits.append({"at": hex(ea), "line": line.strip()})
        start = max(fn.start_ea, ea - 0x30)
        e = start
        while e < ea + 0x10:
            lines.append(f"{hex(e)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(e, 0) or '')}")
            nxt = ida_bytes.next_head(e, ea + 0x10)
            e = nxt if nxt != e else e + 1
        lines.append("----")
    nxt = ida_bytes.next_head(ea, fn.end_ea)
    ea = nxt if nxt != ea else ea + 1
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\var1370.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
print(json.dumps({"hits": hits[:10], "path": path, "lines": len(lines)}, ensure_ascii=False)[:2500])
