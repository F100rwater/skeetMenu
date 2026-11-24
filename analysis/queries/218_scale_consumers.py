"""Find consumers of the menu scale (8959B0) and the layout spacing writer."""

import json

import ida_bytes
import ida_funcs
import idautils
import ida_lines
import idc

out = {"scale_xrefs": [], "spacing_writes": []}

for x in idautils.XrefsTo(0x7FF88C8959B0):
    f = ida_funcs.get_func(x.frm)
    out["scale_xrefs"].append({"from": hex(x.frm),
                               "func": hex(f.start_ea) if f else None})

# Look for writes to layout+0x68 (spacing) in likely functions: 7B76D0, 7B3710,
# 7B3380, plus any movss [reg+68h], xmm within a small window of them.
FUNCS = [0x7FF88C7B76D0, 0x7FF88C7B3710, 0x7FF88C7B3380, 0x7FF88C7B3670,
         0x7FF88C7B36C0]
for fea in FUNCS:
    fn = ida_funcs.get_func(fea)
    if not fn:
        continue
    ea = fn.start_ea
    while ea < fn.end_ea:
        line = ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or "")
        if "] ," not in line and "+68h]" in line:
            out["spacing_writes"].append({"func": hex(fn.start_ea), "at": hex(ea),
                                          "line": line})
        nxt = ida_bytes.next_head(ea, fn.end_ea)
        ea = nxt if nxt != ea else ea + 1
print(json.dumps(out, ensure_ascii=False, indent=1)[:3000])
