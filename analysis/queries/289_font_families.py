"""List font family strings and their xref functions (renderer init c2)."""

import json

import ida_funcs
import idautils

NEEDLES = ("tahoma.ttf", "Tahomabd.ttf", "tahomabd.ttf", "calibri", "Calibri",
           "verdana", "Verdana", "segoeui", "Segoe UI", "bomb", "Bomb", "FontTest")
out = []
for s in idautils.Strings():
    try:
        t = str(s)
    except Exception:  # noqa: BLE001
        continue
    low = t.lower()
    if not any(n.lower() in low for n in NEEDLES):
        continue
    refs = []
    for x in idautils.XrefsTo(s.ea):
        fn = ida_funcs.get_func(x.frm)
        refs.append(hex(fn.start_ea) if fn else hex(x.frm))
        if len(refs) >= 4:
            break
    out.append({"text": t[:60], "ea": hex(s.ea), "refs": refs})
print(json.dumps(out[:40], ensure_ascii=False, indent=1)[:3500])
