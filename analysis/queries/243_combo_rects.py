"""Find combo box rect construction (7F5BF0 calls) and their size constants."""

import json

import ida_bytes
import ida_funcs
import ida_lines
import idc

fn = ida_funcs.get_func(0x7FF88C7CD440)
lines = []
ea = fn.start_ea
site = None
while ea < fn.end_ea:
    line = ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or "")
    if line.startswith("call") and (idc.get_operand_value(ea, 0) & 0xFFFFFFFFFFFF) == 0x7FF88C7F5BF0:
        site = ea
        start = ea - 0x50
        e = start
        while e < ea + 4:
            lines.append(f"{hex(e)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(e, 0) or '')}")
            nxt = ida_bytes.next_head(e, ea + 4)
            e = nxt if nxt != e else e + 1
        lines.append("----")
    nxt = ida_bytes.next_head(ea, fn.end_ea)
    ea = nxt if nxt != ea else ea + 1
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\combo_rects.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
print(json.dumps({"path": path, "lines": len(lines)}))
