"""Dump the section frame drawing block in 7B76D0 (fills/borders).

Locate instructions with immediates 0x171717 / 0x282828 / 0x0C0C0C (and small
alpha-packed variants) and print surrounding 0x40 bytes, plus the 89D7C0 /
89D270 fill call sites with their rectangle sources.
"""

import json

import ida_bytes
import ida_funcs
import ida_lines
import idc

fn = ida_funcs.get_func(0x7FF88C7B76D0)
out = []
ea = fn.start_ea
while ea < fn.end_ea:
    line = ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or "")
    low = line.lower()
    keep = ("171717" in low or "282828" in low or "0c0c0c" in low
            or "0cd" in low or "141414" in low)
    if keep and ("mov" in low or "or " in low or "add" in low):
        out.append({"at": hex(ea), "line": line.strip()})
    nxt = ida_bytes.next_head(ea, fn.end_ea)
    ea = nxt if nxt != ea else ea + 1
print(json.dumps({"hits": out[:40]}, ensure_ascii=False, indent=1)[:4200])
