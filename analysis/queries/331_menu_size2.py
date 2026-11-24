"""Dump 0x80DA80-0x80DBC0; resolve default menu size constants, scale table,
screen-size accessor, and xrefs of the refresh flag CC46681."""

import json
import struct

import ida_bytes
import ida_lines
import ida_name
import idautils

out = {}
RANGES = [(0x7FF88C80DA80, 0x7FF88C80DBE0)]
lines = []
for start, end in RANGES:
    e = start
    while e < end:
        lines.append(f"{hex(e)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(e, 0) or '')}")
        nxt = ida_bytes.next_head(e, end)
        e = nxt if nxt != e else e + 1
out["disasm"] = lines

for n in ("dword_7FF88CACAD88", "dword_7FF88CAE22DC", "flt_7FF88CAF4A00"):
    ea = ida_name.get_name_ea(0xFFFFFFFFFFFFFFFF, n)
    if ea == 0xFFFFFFFFFFFFFFFF:
        out[n] = "missing"
        continue
    raw = ida_bytes.get_bytes(ea, 4)
    out[n] = {"ea": hex(ea), "f": struct.unpack("<f", raw)[0] if raw else None}

flag = ida_name.get_name_ea(0xFFFFFFFFFFFFFFFF, "byte_7FF88CC46681")
out["flag_xrefs"] = [hex(x.frm) for x in idautils.XrefsTo(flag)] if flag != 0xFFFFFFFFFFFFFFFF else None
print(json.dumps(out, ensure_ascii=False, indent=1)[:5000])
