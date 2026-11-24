"""Exact-string xref lookup for menu/config/build entries.

Read-only. Prints JSON with every matching string occurrence, its address,
its referencing functions and the xref instruction addresses.
"""

import json

import ida_funcs
import ida_nalt
import idautils

WANTED = [
    "MenuColor",
    "menu_pos_x",
    "menu_pos_y",
    "menu_size_x",
    "menu_size_y",
    "menu_scale",
    "menu_3d",
    "menu_tab_icon_size",
    "menu_tab_anim_speed",
    "menu_key",
    "menu_confirmations",
    "vis_apply_mainmenu",
    "OnPaint",
    "3D Dimension",
    "OnPaint",
    "CreateMove",
]

strings_index = {}
for s in idautils.Strings():
    try:
        text = str(s)
    except Exception:
        continue
    if text in WANTED:
        strings_index.setdefault(text, []).append(s.ea)

rows = []
for text in WANTED:
    for ea in strings_index.get(text, []):
        entry = {"text": text, "string_ea": hex(ea), "xrefs": []}
        for xr in idautils.XrefsTo(ea):
            fn = ida_funcs.get_func(xr.frm)
            entry["xrefs"].append({
                "insn": hex(xr.frm),
                "func": hex(fn.start_ea) if fn else None,
                "func_name": ida_funcs.get_func_name(fn.start_ea) if fn else None,
                "type": int(xr.type),
            })
        rows.append(entry)

print(json.dumps({
    "imagebase": hex(ida_nalt.get_imagebase()),
    "strings_found": {k: [hex(v) for v in vs] for k, vs in strings_index.items()},
    "rows": rows,
}, ensure_ascii=False))
