"""Find all line/fill primitives around the section title draw (0x7B9000-0x7B9B00)."""

import json

import ida_bytes
import ida_lines
import idc

START, END = 0x7FF88C7B9000, 0x7FF88C7B9B00
TARGETS = {0x7FF88C89C5D0: "line", 0x7FF88C89D270: "outline",
           0x7FF88C89D7C0: "fill", 0x7FF88C89DB20: "grad"}
lines = []
ea = START
while ea < END:
    line = ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or "")
    if line.startswith("call"):
        tgt = idc.get_operand_value(ea, 0) & 0xFFFFFFFFFFFF
        if tgt in TARGETS:
            start = max(START, ea - 0x30)
            e = start
            while e < ea + 4:
                lines.append(f"{TARGETS[tgt]} {hex(e)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(e, 0) or '')}")
                nxt = ida_bytes.next_head(e, ea + 4)
                e = nxt if nxt != e else e + 1
            lines.append("----")
    nxt = ida_bytes.next_head(ea, END)
    ea = nxt if nxt != ea else ea + 1
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\section_title_lines.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
print(json.dumps({"path": path, "lines": len(lines)}))
