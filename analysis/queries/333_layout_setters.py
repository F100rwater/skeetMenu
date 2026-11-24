"""List callers of 7B3670/7B36C0 and check for menu drag/resize logic."""

import json

import ida_funcs
import idautils

out = {}
for t in (0x7FF88C7B3670, 0x7FF88C7B36C0):
    rows = []
    for x in idautils.XrefsTo(t):
        fn = ida_funcs.get_func(x.frm)
        rows.append({"from": hex(x.frm), "fn": hex(fn.start_ea) if fn else None})
    out[hex(t)] = rows[:40]
print(json.dumps(out, ensure_ascii=False, indent=1)[:4000])
