"""Read ACAD8C and audit group call-site a2 flags in 819DA0/82B830/82FB30."""

import json
import struct

import ida_bytes
import ida_funcs
import ida_lines
import idautils
import ida_name
import idaapi
import idc

out = {"consts": {}, "group_flags": {}}
ea = ida_name.get_name_ea(idaapi.BADADDR, "dword_7FF88CACAD8C")
if ea != idaapi.BADADDR:
    raw = ida_bytes.get_bytes(ea, 4)
    if raw and len(raw) == 4:
        out["consts"]["ACAD8C"] = struct.unpack("<f", raw)[0]

for fea in (0x7FF88C819DA0, 0x7FF88C82B830, 0x7FF88C82D3B0, 0x7FF88C82FB30):
    fn = ida_funcs.get_func(fea)
    if not fn:
        continue
    ea = fn.start_ea
    while ea < fn.end_ea:
        line = ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or "")
        if line.startswith("call") and (idc.get_operand_value(ea, 0) & 0xFFFFFFFFFFFF) == 0x7FF88C7CA440:
            # a2 is passed in dl/edx
            val = None
            back = ea
            for _ in range(8):
                prev = ida_bytes.prev_head(back, fn.start_ea)
                if prev == back:
                    break
                back = prev
                l2 = ida_lines.tag_remove(ida_lines.generate_disasm_line(back, 0) or "")
                if "edx" in l2 or "dl" in l2:
                    val = l2.split(",")[-1].strip()
                    break
            out["group_flags"][val] = out["group_flags"].get(val, 0) + 1
        nxt = ida_bytes.next_head(ea, fn.end_ea)
        ea = nxt if nxt != ea else ea + 1
print(json.dumps(out, ensure_ascii=False, indent=1)[:2000])
