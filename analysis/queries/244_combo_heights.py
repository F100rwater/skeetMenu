"""Audit 7C0A00 combo call sites: height argument (r9d) values."""

import json

import ida_bytes
import ida_funcs
import ida_lines
import idautils

out = {}
for fea in (0x7FF88C819DA0, 0x7FF88C82B830, 0x7FF88C82D3B0, 0x7FF88C82FB30):
    fn = ida_funcs.get_func(fea)
    if not fn:
        continue
    ea = fn.start_ea
    while ea < fn.end_ea:
        line = ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or "")
        if line.startswith("call") and "7C0A00" in line:
            val = None
            back = ea
            for _ in range(16):
                prev = ida_bytes.prev_head(back, fn.start_ea)
                if prev == back:
                    break
                back = prev
                l2 = ida_lines.tag_remove(ida_lines.generate_disasm_line(back, 0) or "")
                if "r9d" in l2:
                    val = l2.split(",")[-1].strip()
                    break
            out[val] = out.get(val, 0) + 1
        nxt = ida_bytes.next_head(ea, fn.end_ea)
        ea = nxt if nxt != ea else ea + 1
print(json.dumps(out, indent=1))
