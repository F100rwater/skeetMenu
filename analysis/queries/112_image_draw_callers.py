"""List callers of image drawing helpers 8A5660 / 8A4550 and image tint 8A4E30."""

import json

import ida_funcs
import idautils

TARGETS = {
    "8A5660_image": 0x7FF88C8A5660,
    "8A4550_rounded": 0x7FF88C8A4550,
    "8A4E30_image": 0x7FF88C8A4E30,
}
out = {}
for name, ea in TARGETS.items():
    refs = []
    for x in idautils.XrefsTo(ea):
        fn = ida_funcs.get_func(x.frm)
        refs.append({"from": hex(x.frm), "type": int(x.type),
                     "func": hex(fn.start_ea) if fn else None})
    out[name] = refs
print(json.dumps(out, ensure_ascii=False, indent=1))
