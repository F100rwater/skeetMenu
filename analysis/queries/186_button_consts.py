"""Read button layout constants and dump 89DB20/89D270 semantics."""

import json
import struct

import ida_bytes
import ida_hexrays
import ida_name
import idaapi

NAMES = ["dword_7FF88CA771F8", "dword_7FF88CACACE8", "dword_7FF88CACAD1C",
         "dword_7FF88CACAC94", "dword_7FF88CA771A4"]
out = {"consts": {}}
for name in NAMES:
    ea = ida_name.get_name_ea(idaapi.BADADDR, name)
    if ea == idaapi.BADADDR:
        continue
    raw = ida_bytes.get_bytes(ea, 4)
    if raw and len(raw) == 4:
        out["consts"][name.replace("dword_7FF88C", "")] = struct.unpack("<f", raw)[0]
for fn, label in ((0x7FF88C89DB20, "fill_89DB20"), (0x7FF88C89D270, "outline_89D270")):
    try:
        p = str(ida_hexrays.decompile(fn))
        path = rf"C:\work\gs_imgui\analysis\evidence\pseudo\{label}.c"
        open(path, "w", encoding="utf-8").write(p)
        out[label] = p[:900]
    except Exception as exc:  # noqa: BLE001
        out[label + "_error"] = str(exc)
print(json.dumps(out, ensure_ascii=False, indent=1)[:2600])
