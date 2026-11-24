"""Find all callers of the menu-visibility queries 816290 / 816140 / 8161A0."""

import json

import ida_funcs
import idautils

out = {}
for target, name in ((0x7FF88C816290, "816290"), (0x7FF88C816140, "816140"),
                     (0x7FF88C8161A0, "8161A0"), (0x7FF88C816360, "816360")):
    callers = set()
    for x in idautils.XrefsTo(target):
        fn = ida_funcs.get_func(x.frm)
        if fn:
            callers.add(hex(fn.start_ea))
    out[name] = sorted(callers)
print(json.dumps(out, indent=1)[:3000])
