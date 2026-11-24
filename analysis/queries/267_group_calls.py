"""Dump call sites of 7CA440 with their a2 argument setup."""

import json

import ida_bytes
import ida_funcs
import ida_lines
import idc

lines = []
count = 0
for fea in (0x7FF88C819DA0, 0x7FF88C82B830, 0x7FF88C82D3B0, 0x7FF88C82FB30):
    fn = ida_funcs.get_func(fea)
    if not fn:
        continue
    ea = fn.start_ea
    while ea < fn.end_ea and count < 8:
        line = ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or "")
        if line.startswith("call") and (idc.get_operand_value(ea, 0) & 0xFFFFFFFFFFFF) == 0x7FF88C7CA440:
            count += 1
            e = ea - 0x18
            while e < ea + 4:
                lines.append(f"{hex(e)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(e, 0) or '')}")
                nxt = ida_bytes.next_head(e, ea + 4)
                e = nxt if nxt != e else e + 1
            lines.append("----")
        nxt = ida_bytes.next_head(ea, fn.end_ea)
        ea = nxt if nxt != ea else ea + 1
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\group_calls.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
print(json.dumps({"path": path, "sites": count, "lines": len(lines)}))
