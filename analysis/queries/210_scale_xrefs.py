"""Find xrefs to the scale table base and read the surrounding floats."""

import json
import struct

import ida_bytes
import ida_funcs
import idautils
import ida_lines

BASES = [0x7FF88CAF49F8, 0x7FF88CAF49FC, 0x7FF88CAF4A00, 0x7FF88CAF4A04]
out = {"xrefs": [], "around": {}}
for base in BASES:
    for delta in range(-16, 32, 4):
        ea = base + delta
        raw = ida_bytes.get_bytes(ea, 4)
        if raw and len(raw) == 4:
            out["around"][hex(ea)] = struct.unpack("<f", raw)[0]
    for x in idautils.XrefsTo(base):
        f = ida_funcs.get_func(x.frm)
        out["xrefs"].append({"base": hex(base), "from": hex(x.frm),
                             "func": hex(f.start_ea) if f else None})
print(json.dumps(out, indent=1)[:2500])
