import json

import ida_funcs
import idc

out = {}
for ea in (0x7FF88C8959B0, 0x7FF88C895900, 0x7FF88C69F2B0):
    f = ida_funcs.get_func(ea)
    lines = []
    cur = f.start_ea
    while cur < f.end_ea:
        lines.append(f"{cur:X}: {idc.generate_disasm_line(cur, 0)}")
        cur = idc.next_head(cur, f.end_ea)
    out[hex(ea)] = lines
print(json.dumps(out, indent=1, ensure_ascii=False))
