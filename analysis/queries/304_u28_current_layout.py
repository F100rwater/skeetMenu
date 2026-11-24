import json

import ida_funcs
import idc
import idautils

out = {"xrefs_7B33C0": [], "entry": []}
ea_33c0 = 0x7FF88C7B33C0
for x in idautils.XrefsTo(ea_33c0):
    f = ida_funcs.get_func(x.frm)
    out["xrefs_7B33C0"].append({
        "from": hex(x.frm),
        "func": hex(f.start_ea) if f else None,
        "func_name": idc.get_func_name(f.start_ea) if f else None,
        "text": idc.generate_disasm_line(x.frm, 0),
    })

cur = 0x7FF88C7B76D0
for _ in range(90):
    out["entry"].append("%X: %s" % (cur, idc.generate_disasm_line(cur, 0)))
    cur = idc.next_head(cur)
print(json.dumps(out, indent=1, ensure_ascii=False))
