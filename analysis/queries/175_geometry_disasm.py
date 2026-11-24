"""Dump disassembly for the slider and combo geometry functions."""

import json
import os

import ida_bytes
import ida_funcs
import ida_lines

FUNCS = {"7E18A0": 0x7FF88C7E18A0, "7E3BF0": 0x7FF88C7E3BF0,
         "7C0A00": 0x7FF88C7C0A00, "7CD440": 0x7FF88C7CD440}
OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
out = {}
for name, ea in FUNCS.items():
    fn = ida_funcs.get_func(ea)
    if not fn:
        out[name] = None
        continue
    lines = []
    cur = fn.start_ea
    while cur < fn.end_ea:
        lines.append(f"{hex(cur)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(cur, 0) or '')}")
        nxt = ida_bytes.next_head(cur, fn.end_ea)
        cur = nxt if nxt != cur else cur + 1
    path = os.path.join(OUT, f"geo_{name}.disasm.txt")
    open(path, "w", encoding="utf-8").write("\n".join(lines))
    out[name] = {"path": path, "lines": len(lines), "size": fn.end_ea - fn.start_ea}
print(json.dumps(out, ensure_ascii=False, indent=1))
