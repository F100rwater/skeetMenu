"""Trace GUI+0x64 writers/readers (source of the row spacing at GUI+0x68)."""

import json

import ida_bytes
import ida_funcs
import ida_lines
import idautils

GUI = 0x7FF88CE0D2C0
out = {"writers64": [], "readers68": []}
for addr in idautils.XrefsTo(GUI):
    fn = ida_funcs.get_func(addr.frm)
    if not fn:
        continue
    ea = fn.start_ea
    while ea < fn.end_ea:
        line = ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or "")
        if "+64h]" in line and ("mov" in line or "addss" in line or "mulss" in line):
            out["writers64"].append({"func": hex(fn.start_ea), "at": hex(ea), "line": line})
        if "+68h]" in line and ("movss" in line or "addss" in line) and "xmm" in line:
            out["readers68"].append({"func": hex(fn.start_ea), "at": hex(ea), "line": line})
        nxt = ida_bytes.next_head(ea, fn.end_ea)
        ea = nxt if nxt != ea else ea + 1
# dedupe
for k in out:
    seen = set()
    uniq = []
    for rec in out[k]:
        key = (rec["at"], rec["line"])
        if key in seen:
            continue
        seen.add(key)
        uniq.append(rec)
    out[k] = uniq
print(json.dumps(out, ensure_ascii=False, indent=1)[:4000])
