"""Audit all 7CA440 group call a2 values (highlight flag)."""

import json

import ida_bytes
import ida_funcs
import ida_lines
import idc

out = {}
total = 0
for fea in (0x7FF88C819DA0, 0x7FF88C82B830, 0x7FF88C82D3B0, 0x7FF88C82FB30):
    fn = ida_funcs.get_func(fea)
    if not fn:
        continue
    ea = fn.start_ea
    while ea < fn.end_ea:
        line = ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or "")
        if line.startswith("call") and (idc.get_operand_value(ea, 0) & 0xFFFFFFFFFFFF) == 0x7FF88C7CA440:
            total += 1
            val = "unknown"
            back = ea
            for _ in range(10):
                prev = ida_bytes.prev_head(back, fn.start_ea)
                if prev == back:
                    break
                back = prev
                l2 = ida_lines.tag_remove(ida_lines.generate_disasm_line(back, 0) or "")
                s = l2.strip()
                if s.startswith("xor") and "edx" in s:
                    val = "0(xor)"
                    break
                if s.startswith("mov") and ("dl," in s or "edx," in s):
                    val = s.split(",")[-1].strip()
                    break
            out[val] = out.get(val, 0) + 1
        nxt = ida_bytes.next_head(ea, fn.end_ea)
        ea = nxt if nxt != ea else ea + 1
print(json.dumps({"total": total, "flags": out}, indent=1))
