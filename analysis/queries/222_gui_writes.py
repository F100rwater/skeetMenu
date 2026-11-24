"""Find writes to qword_7FF88CE0D2C0 (GUI singleton) via xref types."""

import json

import ida_funcs
import ida_lines
import idautils
import ida_xref

GUI = 0x7FF88CE0D2C0
out = {"writes": []}
for x in idautils.XrefsTo(GUI):
    # XrefsTo yields all; classify by instruction text instead of type flags.
    line = ida_lines.tag_remove(ida_lines.generate_disasm_line(x.frm, 0) or "")
    if line.strip().startswith("mov") and line.rstrip().endswith("qword_7FF88CE0D2C0"):
        fn = ida_funcs.get_func(x.frm)
        out["writes"].append({"at": hex(x.frm), "line": line,
                              "func": hex(fn.start_ea) if fn else None})
print(json.dumps(out, ensure_ascii=False, indent=1)[:2500])
