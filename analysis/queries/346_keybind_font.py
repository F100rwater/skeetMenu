"""Find the Keybind font creation (string 'Keybind font' xref) and its size formula."""

import json

import ida_funcs
import ida_lines
import ida_bytes
import idautils

res = {"strings": [], "ctx": []}
for s in idautils.Strings():
    if s and "Keybind font" in str(s):
        res["strings"].append({"ea": hex(s.ea), "text": str(s)[:60]})
        for x in idautils.XrefsTo(s.ea):
            fn = ida_funcs.get_func(x.frm)
            lines = []
            e = max(fn.start_ea if fn else x.frm - 0x80, x.frm - 0x80)
            while e < x.frm + 0x10:
                lines.append(f"{hex(e)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(e, 0) or '')}")
                nxt = ida_bytes.next_head(e, x.frm + 0x10)
                e = nxt if nxt != e else e + 1
            res["ctx"].append({"from": hex(x.frm), "fn": hex(fn.start_ea) if fn else None,
                               "lines": lines})
print(json.dumps(res, ensure_ascii=False, indent=1)[:5500])
