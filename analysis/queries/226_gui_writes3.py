"""Find destination writes to the GUI singleton via text filter."""

import json

import ida_funcs
import ida_lines
import idautils

GUI = 0x7FF88CE0D2C0
out = {"writes": []}
for x in idautils.XrefsTo(GUI):
    line = ida_lines.tag_remove(ida_lines.generate_disasm_line(x.frm, 0) or "")
    if "cs:qword_7FF88CE0D2C0," in line:
        fn = ida_funcs.get_func(x.frm)
        out["writes"].append({"at": hex(x.frm), "line": line.strip(),
                              "func": hex(fn.start_ea) if fn else None})
print(json.dumps(out, ensure_ascii=False, indent=1)[:2000])
