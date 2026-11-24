"""Find load sites and users of menu_bg_a / menu_bg_b textures."""

import json

import ida_funcs
import idautils

TARGETS = {
    "menu_bg_a_data": 0x7FF88CC27200,
    "menu_bg_a_size": 0x7FF88CABB610,
    "menu_bg_b_data": 0x7FF88CBBE3D0,
    "menu_bg_b_size": 0x7FF88CAB0B30,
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
