import json
import struct

import ida_bytes
import ida_funcs
import idc
import idautils

out = {"consts": {}, "arrow_calls": []}
consts = {
    "ACAC98": 0x7FF88CACAC98,
    "ACAC80": 0x7FF88CACAC80,
    "A771AC": 0x7FF88CA771AC,
    "A771B0": 0x7FF88CA771B0,
    "A771C0": 0x7FF88CA771C0,
    "A771B4": 0x7FF88CA771B4,
}
for name, ea in consts.items():
    b = ida_bytes.get_bytes(ea, 4)
    out["consts"][name] = {
        "ea": hex(ea),
        "u32": hex(struct.unpack("<I", b)[0]),
        "f32": struct.unpack("<f", b)[0],
    }

# Calls to the two-sided fill primitive inside the scrollbar function 7B9C60.
for x in idautils.XrefsTo(0x7FF88C89DB20):
    f = ida_funcs.get_func(x.frm)
    if not f or f.start_ea != 0x7FF88C7B9C60:
        continue
    start = x.frm - 0x70
    lines = []
    cur = start
    while cur <= x.frm:
        lines.append("%X: %s" % (cur, idc.generate_disasm_line(cur, 0)))
        cur = idc.next_head(cur)
    out["arrow_calls"].append({"call": hex(x.frm), "context": lines})

print(json.dumps(out, indent=1, ensure_ascii=False))
