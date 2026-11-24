"""Find writers of layout+0x48 among the layout and page-builder functions."""

import json

import ida_bytes
import ida_funcs
import ida_lines

FUNCS = [0x7FF88C7B1960, 0x7FF88C7B76D0, 0x7FF88C7F9AB0,
         0x7FF88C7B3380, 0x7FF88C7B3670, 0x7FF88C7B36C0,
         0x7FF88C7B3710, 0x7FF88C819DA0, 0x7FF88C82B830,
         0x7FF88C82FB30, 0x7FF88C7CD440, 0x7FF88C7E18A0]
hits = []
for fea in FUNCS:
    fn = ida_funcs.get_func(fea)
    if not fn:
        continue
    ea = fn.start_ea
    while ea < fn.end_ea:
        line = ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or "")
        if "+48h]" in line or "+48h," in line:
            hits.append({"func": hex(fn.start_ea), "at": hex(ea), "line": line})
        nxt = ida_bytes.next_head(ea, fn.end_ea)
        ea = nxt if nxt != ea else ea + 1
print(json.dumps(hits[:60], ensure_ascii=False, indent=1))
