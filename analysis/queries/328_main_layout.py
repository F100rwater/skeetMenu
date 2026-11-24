"""Find all callers of 7B2A10 (main layout lookup) and whether they write config
pos/size fields; also dump the menu-size vector builders around 0x80D1D0."""

import json

import ida_bytes
import ida_funcs
import ida_lines
import idautils

res = {"callers": [], "builders": []}
for x in idautils.XrefsTo(0x7FF88C7B2A10):
    fn = ida_funcs.get_func(x.frm)
    res["callers"].append({"from": hex(x.frm), "fn": hex(fn.start_ea) if fn else None})

START, END = 0x7FF88C80D1D0, 0x7FF88C80D240
e = START
while e < END:
    res["builders"].append(f"{hex(e)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(e, 0) or '')}")
    nxt = ida_bytes.next_head(e, END)
    e = nxt if nxt != e else e + 1
print(json.dumps(res, ensure_ascii=False, indent=1)[:3500])
