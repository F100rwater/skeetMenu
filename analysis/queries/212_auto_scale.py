"""Decompile the auto-scale helpers 69F2B0 / 895980 / 895900 and read A771A0."""

import json
import struct

import ida_bytes
import ida_hexrays
import ida_name
import idaapi

out = {"consts": {}}
ea = ida_name.get_name_ea(idaapi.BADADDR, "dword_7FF88CA771A0")
if ea != idaapi.BADADDR:
    raw = ida_bytes.get_bytes(ea, 4)
    if raw and len(raw) == 4:
        out["consts"]["A771A0"] = struct.unpack("<f", raw)[0]
for fn, name in ((0x7FF88C69F2B0, "69F2B0"), (0x7FF88C895980, "895980"),
                 (0x7FF88C895900, "895900")):
    try:
        p = str(ida_hexrays.decompile(fn))
        path = rf"C:\work\gs_imgui\analysis\evidence\pseudo\scale_{name}.c"
        open(path, "w", encoding="utf-8").write(p)
        out[name] = p[:1000]
    except Exception as exc:  # noqa: BLE001
        out[name] = "ERR " + str(exc)
print(json.dumps(out, ensure_ascii=False, indent=1)[:3200])
