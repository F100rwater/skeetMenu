"""Read ACAC94 and decompile the text drawer 8A0C90 to understand alignment."""

import json
import struct

import ida_bytes
import ida_hexrays
import ida_name
import idaapi

out = {}
for name in ["dword_7FF88CACAC94", "cs:X", "dword_7FF88CA57BA4"]:
    sym = name.replace("cs:", "")
    ea = ida_name.get_name_ea(idaapi.BADADDR, sym)
    if ea == idaapi.BADADDR:
        continue
    raw = ida_bytes.get_bytes(ea, 4)
    if raw and len(raw) == 4:
        out[sym] = struct.unpack("<f", raw)[0]
try:
    pseudo = str(ida_hexrays.decompile(0x7FF88C8A0C90))
    path = r"C:\work\gs_imgui\analysis\evidence\pseudo\text_8A0C90.c"
    open(path, "w", encoding="utf-8").write(pseudo)
    out["text_pseudo"] = pseudo[:1800]
except Exception as exc:  # noqa: BLE001
    out["text_error"] = str(exc)
print(json.dumps(out, ensure_ascii=False, indent=1)[:2500])
