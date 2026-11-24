"""Inspect the 7F5690 call site inside 7B76D0 and remaining grid constants."""

import json
import os
import struct

import ida_bytes
import ida_lines

OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo\section_grid_head.disasm.txt"
START = 0x7FF88C7B76D0
END = START + 0x300
lines = []
ea = START
while ea < END:
    lines.append(f"{hex(ea)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or '')}")
    nxt = ida_bytes.next_head(ea, END)
    ea = nxt if nxt != ea else ea + 1
open(OUT, "w", encoding="utf-8").write("\n".join(lines))

consts = {}
for name, ea in {
    "dword_7FF88CACACCC": 0x7FF88CACACCC,
    "dword_7FF88CACAD6C": 0x7FF88CACAD6C,
    "dword_7FF88CACACD4": 0x7FF88CACACD4,
    "dword_7FF88CACACB8": 0x7FF88CACACB8,
}.items():
    raw = ida_bytes.get_bytes(ea, 8)
    if raw:
        consts[name] = {"float": struct.unpack("<f", raw[:4])[0],
                        "next": struct.unpack("<f", raw[4:8])[0]}
print(json.dumps({"path": OUT, "lines": len(lines), "consts": consts}, ensure_ascii=False, indent=1))
