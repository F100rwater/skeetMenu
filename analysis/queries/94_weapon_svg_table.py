"""Dump the weapon SVG string table at off_7FF88CACA8B0."""

import json
import struct

import ida_bytes
import ida_name
import idaapi

table_ea = 0x7FF88CACA8B0
out = {"table_ea": hex(table_ea), "entries": []}
for i in range(8):
    raw = ida_bytes.get_bytes(table_ea + i * 8, 8) or b""
    if len(raw) < 8:
        out["entries"].append(None)
        continue
    ptr = struct.unpack("<Q", raw)[0]
    data = ida_bytes.get_bytes(ptr, 160) or b""
    out["entries"].append({
        "index": i,
        "ptr": hex(ptr),
        "prefix": data[:120].decode("utf-8", "replace").replace("\n", " "),
        "bytes_sampled": len(data),
    })

for sym in ("aSvgVersion11Xm", "aJ"):
    ea = ida_name.get_name_ea(idaapi.BADADDR, sym)
    if ea != idaapi.BADADDR:
        data = ida_bytes.get_bytes(ea, 160) or b""
        out[sym] = {"ea": hex(ea), "prefix": data[:120].decode("utf-8", "replace")}
print(json.dumps(out, ensure_ascii=False, indent=1))
