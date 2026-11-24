"""Slider: find line/fill primitive draws (89C5D0/89D270/89D7C0) with their
rect and colour setup, to locate the +/- mark geometry."""

import json

import ida_bytes
import ida_funcs
import ida_lines
import idc

fn = ida_funcs.get_func(0x7FF88C7E18A0)
TARGETS = {0x7FF88C89C5D0: "line89C5D0", 0x7FF88C89D270: "outline89D270",
           0x7FF88C89D7C0: "fill89D7C0", 0x7FF88C89DB20: "grad89DB20"}
lines = []
count = {}
ea = fn.start_ea
while ea < fn.end_ea:
    line = ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or "")
    if line.startswith("call"):
        tgt = idc.get_operand_value(ea, 0) & 0xFFFFFFFFFFFF
        if tgt in TARGETS:
            name = TARGETS[tgt]
            count[name] = count.get(name, 0) + 1
            start = ea - 0x60
            e = start
            while e < ea + 4:
                lines.append(f"{name} {hex(e)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(e, 0) or '')}")
                nxt = ida_bytes.next_head(e, ea + 4)
                e = nxt if nxt != e else e + 1
            lines.append("----")
    nxt = ida_bytes.next_head(ea, fn.end_ea)
    ea = nxt if nxt != ea else ea + 1
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\slider_prims.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
print(json.dumps({"counts": count, "path": path, "lines": len(lines)}))
