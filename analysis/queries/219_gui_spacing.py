"""Find writers of GUI+0x68 (row spacing) and the hover-animation constants.

Scans functions that reference qword_7FF88CE0D2C0 (GUI singleton) for
instructions writing [reg+68h].
"""

import json

import ida_bytes
import ida_funcs
import ida_lines
import idautils
import idc
import struct

GUI = 0x7FF88CE0D2C0
out = {"writers": [], "consts": {}}
for addr in idautils.XrefsTo(GUI):
    fn = ida_funcs.get_func(addr.frm)
    if not fn:
        continue
    ea = fn.start_ea
    while ea < fn.end_ea:
        line = ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or "")
        if "+68h]" in line and line.startswith(("movss", "mov", "addss", "mulss", "movss")):
            out["writers"].append({"func": hex(fn.start_ea), "at": hex(ea),
                                   "line": line})
        nxt = ida_bytes.next_head(ea, fn.end_ea)
        ea = nxt if nxt != ea else ea + 1

for name in ("dword_7FF88CA771AC", "dword_7FF88CA69F70", "dword_7FF88CA57BA4"):
    import ida_name
    ea = ida_name.get_name_ea(0xFFFFFFFFFFFFFFFF, name)
    raw = ida_bytes.get_bytes(ea, 4) if ea != 0xFFFFFFFFFFFFFFFF else None
    if raw and len(raw) == 4:
        out["consts"][name] = struct.unpack("<f", raw)[0]
print(json.dumps(out, ensure_ascii=False, indent=1)[:4000])
