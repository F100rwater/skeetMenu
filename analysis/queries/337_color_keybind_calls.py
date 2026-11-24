"""List color (7C6100) and keybind (7C8CD0) call sites with preceding constants."""

import json

import ida_bytes
import ida_funcs
import ida_lines
import idautils

out = {}
for target, name in ((0x7FF88C7C6100, "color_calls"), (0x7FF88C7C8CD0, "keybind_calls")):
    rows = []
    for x in idautils.XrefsTo(target):
        fn = ida_funcs.get_func(x.frm)
        if not fn:
            continue
        ctx = []
        e = max(fn.start_ea, x.frm - 0x50)
        while e < x.frm + 6:
            line = ida_lines.tag_remove(ida_lines.generate_disasm_line(e, 0) or "")
            ctx.append(line.strip())
            nxt = ida_bytes.next_head(e, x.frm + 6)
            e = nxt if nxt != e else e + 1
        rows.append({"at": hex(x.frm), "fn": hex(fn.start_ea), "ctx": ctx})
    out[name] = rows[:6]
print(json.dumps(out, ensure_ascii=False, indent=1)[:5000])
