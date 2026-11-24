"""Xrefs to keybind style option strings and the style-value keys."""

import json

import ida_funcs
import idautils

NEEDLES = ["Always on", "On hotkey", "Toggle", "Off hotkey"]
out = {}
for needle in NEEDLES:
    for s in idautils.Strings():
        try:
            if str(s) != needle:
                continue
        except Exception:  # noqa: BLE001
            continue
        refs = []
        for x in idautils.XrefsTo(s.ea):
            fn = ida_funcs.get_func(x.frm)
            refs.append({"from": hex(x.frm), "type": int(x.type),
                         "func": hex(fn.start_ea) if fn else None})
        out[needle] = {"ea": hex(s.ea), "refs": refs}
        break
print(json.dumps(out, ensure_ascii=False, indent=1))
