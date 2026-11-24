"""Dump the 8 glyph strings returned by 7D87F0 (off_7FF88CACA8B0)."""

import json
import struct

import ida_bytes
import ida_name
import idaapi

out = {"table": None, "entries": []}
ea = ida_name.get_name_ea(idaapi.BADADDR, "off_7FF88CACA8B0")
out["table"] = hex(ea) if ea != idaapi.BADADDR else None
if ea != idaapi.BADADDR:
    for i in range(10):
        raw = ida_bytes.get_bytes(ea + i * 8, 8)
        if raw is None:
            break
        ptr = struct.unpack("<Q", raw)[0]
        text = None
        rawstr = None
        if ptr:
            b = ida_bytes.get_bytes(ptr, 32)
            if b is not None:
                rawstr = b.hex()
                text = b.split(b"\x00")[0].decode("latin-1", "replace")
        out["entries"].append({"i": i, "ptr": hex(ptr), "text": text,
                               "hex": rawstr})
print(json.dumps(out, ensure_ascii=False, indent=1))
