"""Dump 7D3EE0-7D3F80 (selector box/pos vecs) and 7D4430-7D4480 / 7D4740-7D4880."""

import json

import ida_bytes
import ida_lines

RANGES = [(0x7FF88C7D3EE0, 0x7FF88C7D3F90), (0x7FF88C7D4420, 0x7FF88C7D4480),
          (0x7FF88C7D4740, 0x7FF88C7D47A0), (0x7FF88C7D4830, 0x7FF88C7D48A0)]
lines = []
for start, end in RANGES:
    e = start
    while e < end:
        lines.append(f"{hex(e)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(e, 0) or '')}")
        nxt = ida_bytes.next_head(e, end)
        e = nxt if nxt != e else e + 1
    lines.append("----")
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\weapon_sel_geom.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
print(json.dumps({"path": path, "lines": len(lines)}))
