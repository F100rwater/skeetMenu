"""Find the 3 enemy-flags color call sites and their r9/arg18 values."""

import json

import ida_bytes
import ida_lines
import idautils
import ida_funcs

rows = []
for x in idautils.XrefsTo(0x7FF88C7C6100):
    fn = ida_funcs.get_func(x.frm)
    if not fn:
        continue
    ctx = []
    e = max(fn.start_ea, x.frm - 0x120)
    while e < x.frm + 6:
        line = ida_lines.tag_remove(ida_lines.generate_disasm_line(e, 0) or "")
        ctx.append(line.strip())
        nxt = ida_bytes.next_head(e, x.frm + 6)
        e = nxt if nxt != e else e + 1
    blob = " ".join(ctx)
    if "vis_enemy_flags" in blob or "Flags" in blob:
        rows.append({"at": hex(x.frm), "ctx": ctx})
print(json.dumps(rows, ensure_ascii=False, indent=1)[:6000])
