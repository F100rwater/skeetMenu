"""List all functions that call the tooltip drawer 7BF2B0 (corpus coverage)."""

import json

import ida_funcs
import idautils

counts = {}
for x in idautils.XrefsTo(0x7FF88C7BF2B0):
    fn = ida_funcs.get_func(x.frm)
    key = hex(fn.start_ea) if fn else "none"
    counts[key] = counts.get(key, 0) + 1
out = {"total_calls": sum(counts.values()), "functions": counts}
print(json.dumps(out, ensure_ascii=False, indent=1))
