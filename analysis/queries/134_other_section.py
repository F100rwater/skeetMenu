"""Locate the builders that emit the Rage page 'Other' and 'Anti-aimbot
angles' sections and their call sites."""

import json

import ida_funcs
import idautils

NEEDLES = ["Maximum peak distance", "Anti-aimbot angles", "Duck peek assist",
           "Quick peek assist", "Other"]
out = {}
funcs = {}
for s in idautils.Strings():
    try:
        text = str(s)
    except Exception:  # noqa: BLE001
        continue
    if text not in NEEDLES:
        continue
    refs = []
    for x in idautils.XrefsTo(s.ea):
        fn = ida_funcs.get_func(x.frm)
        refs.append({"from": hex(x.frm),
                     "func": hex(fn.start_ea) if fn else None})
    out[text] = {"ea": hex(s.ea), "refs": refs}
print(json.dumps(out, ensure_ascii=False, indent=1))
