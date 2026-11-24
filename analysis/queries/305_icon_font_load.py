"""Decompile icon-font loader 87AF10 and read its constants."""

import json
import struct

import ida_bytes
import ida_hexrays
import ida_name
import idaapi

p = str(ida_hexrays.decompile(0x7FF88C87AF10))
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\fontload_87AF10.c"
open(path, "w", encoding="utf-8").write(p)
consts = {}
for name in ("dword_7FF88CAB0934", "dword_7FF88CABB810"):
    ea = ida_name.get_name_ea(idaapi.BADADDR, name)
    if ea != idaapi.BADADDR:
        raw = ida_bytes.get_bytes(ea, 4)
        consts[name[-8:]] = struct.unpack("<i", raw)[0]
print(json.dumps({"consts": consts, "len": len(p), "head": p[:2600]}, ensure_ascii=False)[:3400])
