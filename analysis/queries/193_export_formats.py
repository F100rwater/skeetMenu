"""Locate config export/import formatting (colour encoding)."""

import json

import ida_funcs
import idautils

NEEDLE_HINTS = ("%08X", "%08x","%s|%s=", "|%s=", "%d,%d,%d", "c|", "i|", "f|", "b|", "%u,%u,%u")
out = []
for s in idautils.Strings():
    try:
        t = str(s)
    except Exception:  # noqa: BLE001
        continue
    if not t or len(t) > 64:
        continue
    if ("|" in t and "=" in t) or "%08" in t or ("%d,%d" in t) or t.startswith(("c|", "i|", "b|", "f|", "s|")):
        fn = None
        for x in idautils.XrefsTo(s.ea):
            f = ida_funcs.get_func(x.frm)
            fn = hex(f.start_ea) if f else hex(x.frm)
            break
        out.append({"ea": hex(s.ea), "text": t, "func": fn})
print(json.dumps(out[:40], ensure_ascii=False, indent=1))
