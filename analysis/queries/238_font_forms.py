"""Show access forms to the font globals (lea vs mov)."""

import json

import ida_funcs
import ida_lines
import idautils

out = {}
for name, addr in (("font_main", 0x7FF88CE16360), ("font_bold", 0x7FF88CE16368)):
    rows = []
    for x in idautils.XrefsTo(addr):
        line = ida_lines.tag_remove(ida_lines.generate_disasm_line(x.frm, 0) or "")
        fn = ida_funcs.get_func(x.frm)
        rows.append({"at": hex(x.frm), "line": line.strip(),
                     "func": hex(fn.start_ea) if fn else None})
    out[name] = rows[:12]
print(json.dumps(out, ensure_ascii=False, indent=1)[:2600])
