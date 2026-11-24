"""Find callers of layout loader 5B0AF0 and saver-detector caller object identity."""

import json

import ida_funcs
import ida_lines
import idautils
import ida_bytes

out = []
for target in (0x7FF88C5B0AF0, 0x7FF88C80D290):
    for x in idautils.XrefsTo(target):
        fn = ida_funcs.get_func(x.frm)
        lines = []
        e = max(fn.start_ea if fn else x.frm - 0x60, x.frm - 0x40)
        while e < x.frm + 0x10:
            lines.append(f"{hex(e)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(e, 0) or '')}")
            nxt = ida_bytes.next_head(e, x.frm + 0x10)
            e = nxt if nxt != e else e + 1
        out.append({"target": hex(target), "from": hex(x.frm),
                    "fn": hex(fn.start_ea) if fn else None, "ctx": lines})
print(json.dumps(out, ensure_ascii=False, indent=1)[:4000])
