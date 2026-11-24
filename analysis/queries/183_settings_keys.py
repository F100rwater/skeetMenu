"""Locate the Settings page (tab8) widgets and their config keys."""

import json

import ida_funcs
import idautils

NEEDLES = ["Menu key", "Menu color", "Menu animation speed", "Menu confirmations",
           "DPI scale", "Anti-untrusted", "Streamer mode", "3D Dimension",
           "menu_tab_anim_speed", "menu_scale", "anti_untrusted", "streamer_mode",
           "menu_confirmations", "menu_key"]
out = {}
for s in idautils.Strings():
    try:
        t = str(s)
    except Exception:  # noqa: BLE001
        continue
    if t not in NEEDLES:
        continue
    refs = []
    for x in idautils.XrefsTo(s.ea):
        fn = ida_funcs.get_func(x.frm)
        refs.append({"from": hex(x.frm),
                     "func": hex(fn.start_ea) if fn else None})
    out[t] = {"ea": hex(s.ea), "refs": refs}
print(json.dumps(out, ensure_ascii=False, indent=1)[:4000])
