"""Find actual writes (destination) to the GUI singleton global."""

import json

import ida_funcs
import ida_lines
import idautils

GUI = 0x7FF88CE0D2C0
out = {"writes": []}
for x in idautils.XrefsTo(GUI):
    line = ida_lines.tag_remove(ida_lines.generate_disasm_line(x.frm, 0) or "")
    stripped = line.strip()
    # destination form: "mov     cs:qword_..., <src>" (comma after global)
    if ", cs:qword_7FF88CE0D2C0" in stripped:
        fn = ida_funcs.get_func(x.frm)
        out["writes"].append({"at": hex(x.frm), "line": stripped,
                              "func": hex(fn.start_ea) if fn else None})
print(json.dumps(out, ensure_ascii=False, indent=1)[:2000])
