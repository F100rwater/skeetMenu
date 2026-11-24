"""Inspect all xrefs (read/write) of the bold font global and list instruction text."""

import json

import ida_funcs
import ida_lines
import idautils

ADDR = 0x7FF88CE16368
rows = []
for x in idautils.XrefsTo(ADDR):
    fn = ida_funcs.get_func(x.frm)
    rows.append({
        "at": hex(x.frm),
        "line": ida_lines.tag_remove(ida_lines.generate_disasm_line(x.frm, 0) or "").strip(),
        "func": hex(fn.start_ea) if fn else None,
        "type": x.type,
    })
print(json.dumps(rows[:40], ensure_ascii=False, indent=1)[:3500])
