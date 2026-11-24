"""List all config strings containing 'log' to find the real colour keys."""

import json

import ida_funcs
import idautils

out = []
for s in idautils.Strings():
    try:
        t = str(s)
    except Exception:  # noqa: BLE001
        continue
    if "log" not in t.lower() or len(t) > 60:
        continue
    refs = []
    for x in idautils.XrefsTo(s.ea):
        f = ida_funcs.get_func(x.frm)
        refs.append(hex(f.start_ea) if f else hex(x.frm))
        if len(refs) >= 3:
            break
    out.append({"text": t, "refs": refs})
print(json.dumps(out[:60], ensure_ascii=False, indent=1)[:4000])
