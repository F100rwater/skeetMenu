"""Reconstruct ordered widget-call sequences for each tab page case.

For every `call` inside a case range, collect string references made by the
previous few instructions. This yields (label, config key, callee) triples in
source order, which is the most direct evidence for the page builder layout.
Read-only.
"""

import json

import ida_bytes
import ida_funcs
import ida_lines
import ida_nalt
import idc

CASES = [
    (0, 0x7FF88C819E32, 0x7FF88C81B6A1),
    (1, 0x7FF88C81B6A1, 0x7FF88C81D044),
    (2, 0x7FF88C81D044, 0x7FF88C81DE1E),
    (3, 0x7FF88C81DE1E, 0x7FF88C81EA8A),
    (4, 0x7FF88C81EA8A, 0x7FF88C822EF5),
    (5, 0x7FF88C822EF5, 0x7FF88C826892),
    (6, 0x7FF88C826892, 0x7FF88C829605),
    (7, 0x7FF88C829605, 0x7FF88C82A699),
    (8, 0x7FF88C82A699, 0x7FF88C82B794),
]
LOOKBACK = 10


def insn_strings(ea):
    out = []
    for xr in idautils.XrefsFrom(ea, 0):
        if ida_bytes.is_strlit(ida_bytes.get_flags(xr.to)):
            s = ida_bytes.get_strlit_contents(xr.to, -1, ida_nalt.get_str_type(xr.to))
            if s:
                out.append(s.decode("utf-8", "replace")[:80])
    return out


import idautils  # noqa: E402  (kept next to use for clarity)

pages = []
for tab, start, end in CASES:
    calls = []
    ea = start
    window = []  # (ea, strings) for recent instructions
    while ea < end:
        strings = insn_strings(ea)
        if strings:
            window.append(strings)
            window = window[-LOOKBACK:]
        mnem = idc.print_insn_mnem(ea)
        if mnem == "call":
            target = idc.get_operand_value(ea, 0)
            fn = ida_funcs.get_func(target) if target else None
            calls.append({
                "ea": hex(ea),
                "callee": hex(target) if target else None,
                "name": ida_funcs.get_func_name(target) if target else None,
                "size": (fn.end_ea - fn.start_ea) if fn else None,
                "label": ida_lines.tag_remove(idc.generate_disasm_line(ea, 0) or ""),
                "recent_strings": [s for group in window for s in group][-6:],
            })
            window = []
        nxt = ida_bytes.next_head(ea, end)
        ea = nxt if nxt != ea else ea + 1
    pages.append({"tab": tab, "start": hex(start), "end": hex(end), "call_count": len(calls), "calls": calls})

print(json.dumps({"pages": pages}, ensure_ascii=False))
