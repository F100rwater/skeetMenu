import json

import ida_funcs
import idc
import idautils

out = {}
for prim in (0x7FF88C89D7C0, 0x7FF88C89DDE0, 0x7FF88C89DB20):
    rows = []
    for x in idautils.XrefsTo(prim):
        f = ida_funcs.get_func(x.frm)
        if not f or f.start_ea != 0x7FF88C7B9C60:
            continue
        start = x.frm - 0x60
        lines = []
        cur = start
        while cur <= x.frm:
            lines.append("%X: %s" % (cur, idc.generate_disasm_line(cur, 0)))
            cur = idc.next_head(cur)
        rows.append({"call": hex(x.frm), "context": lines})
    out[hex(prim)] = rows
print(json.dumps(out, indent=1, ensure_ascii=False))
