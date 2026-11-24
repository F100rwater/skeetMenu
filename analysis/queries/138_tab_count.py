"""Find the main tab count: callers of the tab button 7BB3F0 and the loop
bound in the menu paint (80D290)."""

import json

import ida_funcs
import idautils

out = {"xrefs_7BB3F0": [], "paint_callers": []}
for x in idautils.XrefsTo(0x7FF88C7BB3F0):
    fn = ida_funcs.get_func(x.frm)
    out["xrefs_7BB3F0"].append({"from": hex(x.frm),
                                "func": hex(fn.start_ea) if fn else None})
print(json.dumps(out, ensure_ascii=False, indent=1))
