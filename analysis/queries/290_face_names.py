"""List face-name strings used for font creation and their xref functions."""

import json

import ida_funcs
import idautils

NAMES = {"Tahoma", "Tahoma Bold", "Tahoma-Bold", "Tahomabd", "Calibri",
         "Calibri Bold", "Verdana", "Verdana Bold", "Segoe UI", "Segoe UI Symbol",
         "Arial", "Arial Bold", "Microsoft YaHei"}
out = []
for s in idautils.Strings():
    try:
        t = str(s)
    except Exception:  # noqa: BLE001
        continue
    if t not in NAMES:
        continue
    refs = []
    for x in idautils.XrefsTo(s.ea):
        fn = ida_funcs.get_func(x.frm)
        refs.append(hex(fn.start_ea) if fn else hex(x.frm))
        if len(refs) >= 4:
            break
    out.append({"text": t, "ea": hex(s.ea), "refs": refs})
print(json.dumps(out, ensure_ascii=False, indent=1)[:3000])
