"""Dump stack-arg setup before two keybind calls (0x81ADE9, 0x81AEEE)."""

import json

import ida_bytes
import ida_lines

out = []
for site in (0x7FF88C81ADE9, 0x7FF88C81AEEE, 0x7FF88C81B247):
    lines = []
    e = site - 0x60
    while e < site + 6:
        lines.append(f"{hex(e)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(e, 0) or '')}")
        nxt = ida_bytes.next_head(e, site + 6)
        e = nxt if nxt != e else e + 1
    out.append({"site": hex(site), "lines": lines})
print(json.dumps(out, ensure_ascii=False, indent=1)[:5200])
