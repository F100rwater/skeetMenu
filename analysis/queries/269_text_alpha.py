"""Audit text-colour alpha packing per widget: look for GUI+108 (0x6C) usage
next to the 8A0C90 draw calls in each widget function."""

import json

import ida_bytes
import ida_funcs
import ida_lines
import idc

WIDGETS = {
    "checkbox_7BE890": 0x7FF88C7BE890,
    "slider_7E18A0": 0x7FF88C7E18A0,
    "combo_7CD440": 0x7FF88C7CD440,
    "button_7BFEB0": 0x7FF88C7BFEB0,
    "group_7CA440": 0x7FF88C7CA440,
    "keybind_7C8CD0": 0x7FF88C7C8CD0,
}
out = {}
for name, fea in WIDGETS.items():
    fn = ida_funcs.get_func(fea)
    if not fn:
        continue
    records = []
    ea = fn.start_ea
    while ea < fn.end_ea:
        line = ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or "")
        if line.startswith("call") and (idc.get_operand_value(ea, 0) & 0xFFFFFFFFFFFF) == 0x7FF88C8A0C90:
            # capture the colour setup: previous 30 instructions mentioning 6Ch or imm colours
            ctx = []
            back = ea
            for _ in range(30):
                prev = ida_bytes.prev_head(back, fn.start_ea)
                if prev == back:
                    break
                back = prev
                l2 = ida_lines.tag_remove(ida_lines.generate_disasm_line(back, 0) or "")
                s = l2.strip()
                if ("6Ch" in s) or ("or eax," in s) or ("or  " in s and "eax" in s) or "movzx eax, byte ptr" in s:
                    ctx.append(s)
            records.append({"at": hex(ea), "setup": ctx[:8]})
        nxt = ida_bytes.next_head(ea, fn.end_ea)
        ea = nxt if nxt != ea else ea + 1
    out[name] = records
print(json.dumps(out, ensure_ascii=False, indent=1)[:6000])
