"""Dump sub-builder disassembly to recover internal 7B76D0 grid arguments."""

import json
import os

import ida_bytes
import ida_lines

FUNCS = {
    "rage_82B830": (0x7FF88C82B830, 3361),
    "visuals_82FB30": (0x7FF88C82FB30, 46153),
}
OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
out = []
for name, (start, size) in FUNCS.items():
    end = start + size
    path = os.path.join(OUT, f"{name}.disasm.txt")
    lines = []
    ea = start
    while ea < end:
        lines.append(f"{hex(ea)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or '')}")
        nxt = ida_bytes.next_head(ea, end)
        ea = nxt if nxt != ea else ea + 1
    open(path, "w", encoding="utf-8").write("\n".join(lines))
    out.append({"name": name, "lines": len(lines), "path": path})
print(json.dumps(out, ensure_ascii=False))
