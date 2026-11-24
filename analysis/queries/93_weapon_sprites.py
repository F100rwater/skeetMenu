"""Decompile the weapon-selector sprite helpers to files.

Candidates from 7D3DB0: 7D8630, 7D87F0, 7D9A20, 7D9C60. Also dump any
texture-load callers near the sprite draw.
"""

import json
import os

import ida_funcs
import ida_hexrays

OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
FUNCS = {
    "7D8630": 0x7FF88C7D8630,
    "7D87F0": 0x7FF88C7D87F0,
    "7D9A20": 0x7FF88C7D9A20,
    "7D9C60": 0x7FF88C7D9C60,
}
out = {}
for name, ea in FUNCS.items():
    info = {"ea": hex(ea)}
    try:
        fn = ida_funcs.get_func(ea)
        info["size"] = fn.end_ea - ea if fn else None
        try:
            pseudo = str(ida_hexrays.decompile(ea))
            path = os.path.join(OUT, f"sub_7FF88C{name}.c")
            open(path, "w", encoding="utf-8").write(pseudo)
            info["path"] = path
            info["pseudo_len"] = len(pseudo)
        except Exception as exc:  # noqa: BLE001
            info["pseudo"] = f"ERR {exc}"
    except Exception as exc:  # noqa: BLE001
        info["error"] = str(exc)
    out[name] = info

# Also decompile the whole 7D3DB0 to a file.
try:
    pseudo = str(ida_hexrays.decompile(0x7FF88C7D3DB0))
    path = os.path.join(OUT, "sub_7FF88C7D3DB0_weapon_selector.c")
    open(path, "w", encoding="utf-8").write(pseudo)
    out["7D3DB0"] = {"path": path, "pseudo_len": len(pseudo)}
except Exception as exc:  # noqa: BLE001
    out["7D3DB0"] = {"error": str(exc)}
print(json.dumps(out, ensure_ascii=False))
