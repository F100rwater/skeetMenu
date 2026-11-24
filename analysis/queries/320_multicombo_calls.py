"""List all 7C5C10 (multicombo) call sites and the nearest preceding config key string."""

import json

import ida_bytes
import ida_funcs
import ida_lines
import idautils
import idc

res = []
for x in idautils.XrefsTo(0x7FF88C7C5C10):
    fn = ida_funcs.get_func(x.frm)
    if not fn:
        continue
    keys = []
    e = max(fn.start_ea, x.frm - 0x600)
    while e < x.frm:
        line = ida_lines.tag_remove(ida_lines.generate_disasm_line(e, 0) or "")
        if "lea" in line and "; \"" in line:
            val = line.split(";", 1)[1].strip().strip('"')
            keys.append(val)
        nxt = ida_bytes.next_head(e, x.frm)
        e = nxt if nxt != e else e + 1
    res.append({"at": hex(x.frm), "fn": hex(fn.start_ea), "keys": keys[-6:]})
print(json.dumps(res, ensure_ascii=False, indent=1)[:3500])
