"""Dump the string block/table around the tab names and its xrefs."""

import json

import ida_bytes
import ida_funcs
import idautils

BASE = 0x7FF88CADE060
out = {"base": hex(BASE), "qwords": [], "xrefs": []}
for i in range(24):
    ea = BASE + 8 * i
    q = ida_bytes.get_qword(ea)
    s = None
    if 0x7FF88C580000 <= q <= 0x7FF88CF65000:
        raw = ida_bytes.get_strlit_contents(q, -1, 0)
        s = raw.decode("utf-8", "replace") if raw else None
    out["qwords"].append({"ea": hex(ea), "qword": hex(q), "string": s})
for xr in idautils.XrefsTo(BASE):
    fn = ida_funcs.get_func(xr.frm)
    out["xrefs"].append({"from": hex(xr.frm), "func": hex(fn.start_ea) if fn else None})
print(json.dumps(out, ensure_ascii=False, indent=1))
