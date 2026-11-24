"""Disassemble small layout helpers with exact argument registers."""

import json
import os

import ida_bytes
import ida_lines

FUNCS = {
    "637480": (0x7FF88C637480, 0x90),
    "7F5C40": (0x7FF88C7F5C40, 0xC0),
    "7F5690": (0x7FF88C7F5690, 0x90),
}
OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
out = {}
for name, (start, size) in FUNCS.items():
    path = os.path.join(OUT, f"sub_7FF88C{name}.disasm.txt")
    lines = []
    ea = start
    end = start + size
    while ea < end:
        lines.append(f"{hex(ea)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or '')}")
        nxt = ida_bytes.next_head(ea, end)
        ea = nxt if nxt != ea else ea + 1
    open(path, "w", encoding="utf-8").write("\n".join(lines))
    out[name] = {"path": path, "lines": len(lines)}
print(json.dumps(out))
