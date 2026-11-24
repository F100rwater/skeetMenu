import json

import ida_funcs
import idc
import idautils

out = {}
for ea in (0x7FF88C7B9C60, 0x7FF88C7D8850, 0x7FF88C7D0150, 0x7FF88C7D0FA0,
           0x7FF88C7AFD60):
    refs = []
    for x in idautils.XrefsTo(ea):
        f = ida_funcs.get_func(x.frm)
        refs.append({
            "from": hex(x.frm),
            "func": hex(f.start_ea) if f else None,
            "func_name": idc.get_func_name(f.start_ea) if f else None,
            "text": idc.generate_disasm_line(x.frm, 0),
        })
    out[hex(ea)] = refs
print(json.dumps(out, indent=1, ensure_ascii=False))
