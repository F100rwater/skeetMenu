"""Find the float constants 6000.0 / 600.0 used by the tab switch animation
and their code xrefs."""

import json
import struct

import ida_bytes
import idautils
import ida_name
import idaapi
import ida_funcs

targets = {}
for name in ["dword_7FF88CA69F70", "dword_7FF88CA69F94", "dword_7FF88CA771C0",
             "dword_7FF88CA69F80", "dword_7FF88CA69FA8"]:
    ea = ida_name.get_name_ea(idaapi.BADADDR, name)
    if ea == idaapi.BADADDR:
        continue
    raw = ida_bytes.get_bytes(ea, 4)
    if raw and len(raw) == 4:
        targets[name] = struct.unpack("<f", raw)[0]

# Scan .rdata/qword constants for exact 6000.0 / 600.0 via names matching dword_*
hits = []
for ea in range(0x7FF88CA50000, 0x7FF88CB00000, 4):
    raw = ida_bytes.get_bytes(ea, 4)
    if not raw or len(raw) != 4:
        continue
    val = struct.unpack("<f", raw)[0]
    if val in (6000.0, 600.0):
        refs = []
        for x in idautils.XrefsTo(ea):
            fn = ida_funcs.get_func(x.frm)
            refs.append({"from": hex(x.frm),
                         "func": hex(fn.start_ea) if fn else None})
        hits.append({"ea": hex(ea), "value": val, "refs": refs[:10]})
print(json.dumps({"named": targets, "hits": hits[:20]}, ensure_ascii=False,
                 indent=1))
