"""Audit widget call-site style arguments (arg18/a4) in the page builders.

For each call to 7BE890 (checkbox), 7C8CD0 (keybind), 7C6100 (colour),
capture the register values set just before the call:
- checkbox/keybind: xmm3 (a4 float, label x offset)
- colour: r9d (4th arg int, x offset in the swatch rect)
"""

import json

import ida_bytes
import ida_funcs
import ida_lines
import idc

FUNCS = [0x7FF88C819DA0, 0x7FF88C82B830, 0x7FF88C82FB30]
TARGETS = {0x7FF88C7BE890: "checkbox", 0x7FF88C7C8CD0: "keybind",
           0x7FF88C7C6100: "colour"}
out = {"checkbox_xmm3": {}, "keybind_xmm3": {}, "colour_r9d": {}}
for fea in FUNCS:
    fn = ida_funcs.get_func(fea)
    if not fn:
        continue
    ea = fn.start_ea
    while ea < fn.end_ea:
        line = ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or "")
        if line.startswith("call"):
            tgt = idc.get_operand_value(ea, 0) & 0xFFFFFFFFFFFF
            if tgt in TARGETS:
                name = TARGETS[tgt]
                # walk backwards for the argument setup
                val = None
                back = ea
                for _ in range(14):
                    prev = ida_bytes.prev_head(back, fn.start_ea)
                    if prev == back:
                        break
                    back = prev
                    l2 = ida_lines.tag_remove(ida_lines.generate_disasm_line(back, 0) or "")
                    if name in ("checkbox", "keybind") and "xmm3" in l2 and "movss" in l2:
                        if "cs:dword" in l2:
                            val = l2.split("cs:")[1].split()[0]
                        else:
                            val = l2.split("movss")[1].strip()
                        break
                    if name == "colour" and "r9d" in l2 and ("mov" in l2 or "xor" in l2):
                        val = l2.split(",")[-1].strip()
                        break
                key = f"{name}:{val}"
                bucket = out[{"checkbox": "checkbox_xmm3",
                              "keybind": "keybind_xmm3",
                              "colour": "colour_r9d"}[name]]
                bucket[key] = bucket.get(key, 0) + 1
        nxt = ida_bytes.next_head(ea, fn.end_ea)
        ea = nxt if nxt != ea else ea + 1
print(json.dumps(out, ensure_ascii=False, indent=1))
