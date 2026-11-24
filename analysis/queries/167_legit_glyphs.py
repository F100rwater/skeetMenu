"""Read the Legit weapon-strip glyph strings (off_7FF88CC46688) and the icon
font global (qword_7FF88CE163A8)."""

import json
import struct

import ida_bytes
import ida_name
import idaapi

out = {"entries": []}
ea = ida_name.get_name_ea(idaapi.BADADDR, "off_7FF88CC46688")
out["table"] = hex(ea) if ea != idaapi.BADADDR else None
if ea != idaapi.BADADDR:
    for i in range(9):
        raw = ida_bytes.get_bytes(ea + i * 8, 8)
        if raw is None:
            break
        ptr = struct.unpack("<Q", raw)[0]
        text = None
        if 0x7FF88C580000 <= ptr < 0x7FF88D000000:
            b = ida_bytes.get_bytes(ptr, 16)
            if b:
                text = b.split(b"\x00")[0].decode("latin-1", "replace")
        out["entries"].append({"i": i, "ptr": hex(ptr), "text": text})
print(json.dumps(out, ensure_ascii=False, indent=1))
