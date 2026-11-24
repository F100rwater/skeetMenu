"""Dump 7D80F0 disasm (arrow triangle) with all vector builders and constants."""

import json

import ida_bytes
import ida_lines

fn_start = 0x7FF88C7D80F0
import ida_funcs

fn = ida_funcs.get_func(fn_start)
lines = []
e = fn.start_ea
while e < fn.end_ea:
    lines.append(f"{hex(e)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(e, 0) or '')}")
    nxt = ida_bytes.next_head(e, fn.end_ea)
    e = nxt if nxt != e else e + 1
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\arrow_7D80F0.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
print(json.dumps({"path": path, "lines": len(lines)}))
