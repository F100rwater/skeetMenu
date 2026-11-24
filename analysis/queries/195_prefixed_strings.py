"""List all type-prefixed export strings, especially colours ('c|')."""

import json

import ida_funcs
import idautils

out = []
for s in idautils.Strings():
    try:
        t = str(s)
    except Exception:  # noqa: BLE001
        continue
    if len(t) < 2 or len(t) > 80:
        continue
    if t[:2] in ("c|", "i|", "f|", "b|", "s|"):
        fns = set()
        for x in idautils.XrefsTo(s.ea):
            f = ida_funcs.get_func(x.frm)
            if f:
                fns.add(hex(f.start_ea))
        out.append({"ea": hex(s.ea), "text": t, "funcs": sorted(fns)[:3]})
print(json.dumps(out[:80], ensure_ascii=False, indent=1))
