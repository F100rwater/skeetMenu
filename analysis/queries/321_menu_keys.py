"""Find GUI drag/resize code: xrefs of menu_pos_x/menu_size_x/menu_scale keys and
window-rect state usage."""

import json

import ida_bytes
import ida_funcs
import ida_lines
import idautils

targets = ["menu_pos_x", "menu_pos_y", "menu_size_x", "menu_size_y",
           "menu_scale", "menu_3d"]
out = {}
for name in targets:
    hits = []
    for s in idautils.Strings():
        if s and str(s) == name:
            for x in idautils.XrefsTo(s.ea):
                fn = ida_funcs.get_func(x.frm)
                hits.append({"str": hex(s.ea), "from": hex(x.frm),
                             "fn": hex(fn.start_ea) if fn else None})
            break
    out[name] = hits
print(json.dumps(out, ensure_ascii=False, indent=1)[:4000])
