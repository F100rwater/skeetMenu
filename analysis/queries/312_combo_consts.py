"""Resolve combo drawing constants and decompile the arrow helper 7D80F0."""

import json
import struct

import ida_bytes
import ida_hexrays
import ida_name
import idaapi

names = ["dword_7FF88CACAD0C", "dword_7FF88CACACF0", "dword_7FF88CACAD50",
         "dword_7FF88CACAD4C", "dword_7FF88CA771C0", "dword_7FF88CA771A4",
         "dword_7FF88CA771FC", "dword_7FF88CACAC98", "dword_7FF88CACAC94",
         "dword_7FF88CACAC80", "dword_7FF88CA7D620", "dword_7FF88CA69F94",
         "dword_7FF88CA69F70", "dword_7FF88CA771B4", "dword_7FF88CA771BC",
         "dword_7FF88CA69F8C", "dword_7FF88CACAC84", "dword_7FF88CACAC88",
         "dword_7FF88CACAD94", "dword_7FF88CACAD98", "X"]
out = {"consts": {}}
for n in names:
    ea = ida_name.get_name_ea(idaapi.BADADDR, n)
    if ea == idaapi.BADADDR:
        out["consts"][n] = None
        continue
    raw = ida_bytes.get_bytes(ea, 4)
    out["consts"][n.replace("dword_7FF88C", "")] = struct.unpack("<f", raw)[0]

try:
    p = str(ida_hexrays.decompile(0x7FF88C7D80F0))
    path = r"C:\work\gs_imgui\analysis\evidence\pseudo\arrow_7D80F0.c"
    open(path, "w", encoding="utf-8").write(p)
    out["arrow"] = {"path": path, "len": len(p), "head": p[:2600]}
except Exception as exc:  # noqa: BLE001
    out["arrow"] = "ERR " + str(exc)
print(json.dumps(out, ensure_ascii=False, indent=1)[:4200])
