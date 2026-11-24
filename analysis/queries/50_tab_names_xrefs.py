"""Locate top-level tab name strings and their referencing functions."""

import json

import ida_funcs
import idautils

WANTED = ["Rage", "Anti-aim", "Legit", "Visuals", "Misc", "Skins", "Players", "Settings", "Lua"]
index = {}
for s in idautils.Strings():
    try:
        text = str(s)
    except Exception:
        continue
    if text in WANTED:
        index.setdefault(text, []).append(s.ea)

rows = []
for text in WANTED:
    for ea in index.get(text, []):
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
print(json.dumps({"strings": {k: [hex(v) for v in vs] for k, vs in index.items()}, "rows": rows},
                 ensure_ascii=False))
