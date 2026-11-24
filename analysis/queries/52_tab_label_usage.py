"""Check direct xrefs to the tab-name strings and decompile sub_85B320."""

import json
import os

import ida_funcs
import ida_hexrays
import idautils

ADDRS = {
    "Rage": 0x7FF88CADE080,
    "Anti-aim": 0x7FF88CADE090,
    "Legit": 0x7FF88CADE098,
    "Visuals": 0x7FF88CADE0A8,
    "Misc": 0x7FF88CADE0B0,
    "Skins": 0x7FF88CADE0B8,
    "Players": 0x7FF88CADE0C0,
    "Config": 0x7FF88CADE0C8,
    "Lua": 0x7FF88CADE0D0,
}
out = {"xrefs": {}}
for name, ea in ADDRS.items():
    rows = []
    for xr in idautils.XrefsTo(ea):
        fn = ida_funcs.get_func(xr.frm)
        rows.append({"from": hex(xr.frm), "func": hex(fn.start_ea) if fn else None,
                     "name": ida_funcs.get_func_name(fn.start_ea) if fn else None})
    out["xrefs"][name] = rows

ea = 0x7FF88C85B320
func = ida_funcs.get_func(ea)
try:
    pseudo = str(ida_hexrays.decompile(ea))
    out["func_85B320"] = {"size": func.end_ea - func.start_ea, "error": None}
    path = r"C:\work\gs_imgui\analysis\evidence\pseudo\sub_7FF88C85B320_7FF88C85B320.c"
    open(path, "w", encoding="utf-8").write(pseudo)
    out["func_85B320"]["path"] = path
except Exception as exc:
    out["func_85B320"] = {"error": str(exc)}
print(json.dumps(out, ensure_ascii=False, indent=1))
