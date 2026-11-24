"""Find code that reads menu+0x30 / menu+0x38 (menu_bg_a/b handles).

Strategy: scan each function's disassembly for a call to the menu singleton
accessor 6689B0 and look for +30h/+38h reads in the following instructions.
Also scan for direct reads of the singleton global qword_7FF88CC5CBC8.
"""

import json
import re

import ida_bytes
import ida_funcs
import ida_lines
import idautils

MENU_GETTER = 0x7FF88C6689B0
SINGLETON = 0x7FF88CC5CBC8
GETTER_PAT = "call    sub_7FF88C6689B0"
SINGLETON_PAT = "qword_7FF88CC5CBC8"

seen = {}
for f in idautils.Functions():
    fn = ida_funcs.get_func(f)
    if not fn:
        continue
    ea = f
    window = []
    found_hits = []
    getter_seen = False
    while ea < fn.end_ea:
        line = ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or "")
        window.append(line)
        if len(window) > 30:
            window.pop(0)
        if GETTER_PAT in line or SINGLETON_PAT in line:
            getter_seen = True
            window = [line]
        if getter_seen and ("[rax+30h]" in line or "[rax+38h]" in line or
                            "[rcx+30h]" in line or "[rcx+38h]" in line or
                            "[rdx+30h]" in line or "[rdx+38h]" in line):
            found_hits.append({"ea": hex(ea), "line": line,
                               "prev": window[-6:-1]})
            getter_seen = False
        nxt = ida_bytes.next_head(ea, fn.end_ea)
        ea = nxt if nxt != ea else ea + 1
    if found_hits:
        seen[hex(f)] = found_hits
print(json.dumps(seen, ensure_ascii=False, indent=1)[:6000])
