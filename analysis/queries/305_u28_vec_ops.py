import json

import ida_funcs
import idc

out = {}
for ea in (0x7FF88C637420, 0x7FF88C637480, 0x7FF88C7B3520, 0x7FF88C6306F0,
           0x7FF88C630740, 0x7FF88C7B3670, 0x7FF88C7B36C0):
    f = ida_funcs.get_func(ea)
    lines = []
    cur = f.start_ea
    while cur < f.end_ea:
        lines.append("%X: %s" % (cur, idc.generate_disasm_line(cur, 0)))
        cur = idc.next_head(cur, f.end_ea)
    out[hex(ea)] = {"start": hex(f.start_ea), "end": hex(f.end_ea), "lines": lines}
print(json.dumps(out, indent=1, ensure_ascii=False))
