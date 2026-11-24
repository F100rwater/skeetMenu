"""List write xrefs to the GUI singleton using xref type flags."""

import json

import ida_funcs
import ida_lines
import idautils
import ida_xref

GUI = 0x7FF88CE0D2C0
out = {"write_xrefs": []}
for kind, label in ((ida_xref.XREF_WRITE, "write"), (ida_xref.XREF_ALL, "all")):
    if label != "write":
        continue
    for x in idautils.XrefsTo(GUI, kind):
        fn = ida_funcs.get_func(x.frm)
        out["write_xrefs"].append({
            "at": hex(x.frm),
            "line": ida_lines.tag_remove(ida_lines.generate_disasm_line(x.frm, 0) or ""),
            "func": hex(fn.start_ea) if fn else None,
        })
print(json.dumps(out, ensure_ascii=False, indent=1)[:2500])
