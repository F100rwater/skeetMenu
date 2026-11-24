"""Decompile candidate menu-background drawers and look for texture use."""

import json
import os

import ida_hexrays

OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
FUNCS = {"7B0020": 0x7FF88C7B0020, "7B6360": 0x7FF88C7B6360,
         "7D2CC0": 0x7FF88C7D2CC0, "5E80A0": 0x7FF88C5E80A0}
out = {}
for name, ea in FUNCS.items():
    try:
        pseudo = str(ida_hexrays.decompile(ea))
        path = os.path.join(OUT, f"sub_7FF88C{name}.c")
        open(path, "w", encoding="utf-8").write(pseudo)
        out[name] = {"path": path, "len": len(pseudo),
                     "has_menu_offsets": any(s in pseudo for s in
                                             ("+ 48)", "+ 56)", "+ 0x30", "+ 0x38")),
                     "calls_image": "8A4E30" in pseudo or "8A5660" in pseudo}
    except Exception as exc:  # noqa: BLE001
        out[name] = {"error": str(exc)}
print(json.dumps(out, ensure_ascii=False))
