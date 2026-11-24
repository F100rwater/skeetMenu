"""Decompile 895900 (auto scale source) and read A771A0/A69F60 constants."""

import json
import struct

import ida_hexrays
import ida_bytes
import ida_name

out = {}
try:
    p = str(ida_hexrays.decompile(0x7FF88C895900))
    out["auto"] = p[:900]
except Exception as exc:  # noqa: BLE001
    out["auto"] = "ERR " + str(exc)
for n in ("dword_7FF88CA771A0", "dword_7FF88CA69F60"):
    ea = ida_name.get_name_ea(0xFFFFFFFFFFFFFFFF, n)
    raw = ida_bytes.get_bytes(ea, 4) if ea != 0xFFFFFFFFFFFFFFFF else None
    out[n[-6:]] = struct.unpack("<f", raw)[0] if raw else None
print(json.dumps(out, ensure_ascii=False, indent=1)[:2200])
