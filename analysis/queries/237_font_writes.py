"""Locate writes to the main font global and the font creation call with its size."""

import json

import ida_funcs
import ida_lines
import idautils

GLOBALS = {"font_main": 0x7FF88CE16360, "font_bold": 0x7FF88CE16368}
out = {}
for name, addr in GLOBALS.items():
    writes = []
    for x in idautils.XrefsTo(addr):
        line = ida_lines.tag_remove(ida_lines.generate_disasm_line(x.frm, 0) or "")
        if f"cs:qword_{addr:016X}," in line:
            fn = ida_funcs.get_func(x.frm)
            writes.append({"at": hex(x.frm), "line": line.strip(),
                           "func": hex(fn.start_ea) if fn else None})
    out[name] = writes[:10]
print(json.dumps(out, ensure_ascii=False, indent=1)[:2000])
