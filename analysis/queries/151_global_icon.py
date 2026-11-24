"""Inspect the weapon selector icon drawer 7D87F0 for a special Global (0)
sprite/glyph, and dump the qword_CE163B0 table entries."""

import json
import os

import ida_bytes
import ida_hexrays
import ida_name
import idaapi

out = {}
try:
    pseudo = str(ida_hexrays.decompile(0x7FF88C7D87F0))
    path = r"C:\work\gs_imgui\analysis\evidence\pseudo\sub_7FF88C7D87F0_weapon_icon.c"
    open(path, "w", encoding="utf-8").write(pseudo)
    out["pseudo_len"] = len(pseudo)
    out["head"] = pseudo[:2500]
except Exception as exc:  # noqa: BLE001
    out["error"] = str(exc)
ea = ida_name.get_name_ea(idaapi.BADADDR, "qword_7FF88CE163B0")
out["table_ea"] = hex(ea) if ea != idaapi.BADADDR else None
if ea != idaapi.BADADDR:
    entries = []
    import struct
    for i in range(8):
        raw = ida_bytes.get_bytes(ea + i * 8, 8)
        if raw is None:
            break
        ptr = struct.unpack("<Q", raw)[0]
        text = None
        if ptr:
            t = ida_bytes.get_bytes(ptr, 8)
            if t:
                text = t.split(b"\x00")[0].decode("latin-1", "replace")
        entries.append({"i": i, "ptr": hex(ptr), "text": text})
    out["entries"] = entries
    # neighbors: maybe index -1 entry before the table
    prev = ida_bytes.get_bytes(ea - 8, 8)
    if prev:
        import struct
        out["prev_ptr"] = hex(struct.unpack("<Q", prev)[0])
print(json.dumps(out, ensure_ascii=False, indent=1)[:4000])
