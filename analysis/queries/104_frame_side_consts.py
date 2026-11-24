"""Decode side/bottom frame layer rects: constants + 89C5D0 signature."""

import json
import struct

import ida_bytes
import ida_funcs
import ida_hexrays
import ida_name
import idaapi

FLOATS = ["dword_7FF88CACAD7C", "dword_7FF88CACAD80", "dword_7FF88CACAD84",
          "dword_7FF88CACAD88", "dword_7FF88CACACB0", "dword_7FF88CA8F54C"]
out = {}
for sym in FLOATS:
    ea = ida_name.get_name_ea(idaapi.BADADDR, sym)
    if ea == idaapi.BADADDR:
        continue
    raw = ida_bytes.get_bytes(ea, 4)
    if raw and len(raw) == 4:
        out[sym] = struct.unpack("<f", raw)[0]
try:
    out["89C5D0_pseudo"] = str(ida_hexrays.decompile(0x7FF88C89C5D0))
except Exception as exc:  # noqa: BLE001
    out["89C5D0_pseudo"] = f"ERR {exc}"
try:
    out["8A4550_pseudo"] = str(ida_hexrays.decompile(0x7FF88C8A4550))[:1500]
except Exception as exc:  # noqa: BLE001
    out["8A4550_pseudo"] = f"ERR {exc}"
print(json.dumps(out, ensure_ascii=False))
