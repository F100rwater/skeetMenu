"""Decompile 819C60/819CA0/8199A0 (menu background helpers) and 7B0020."""

import json
import os

import ida_hexrays

OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
FUNCS = {"819C60": 0x7FF88C819C60, "819CA0": 0x7FF88C819CA0,
         "8199A0": 0x7FF88C8199A0}
out = {}
for name, ea in FUNCS.items():
    try:
        pseudo = str(ida_hexrays.decompile(ea))
        path = os.path.join(OUT, f"sub_7FF88C{name}.c")
        open(path, "w", encoding="utf-8").write(pseudo)
        out[name] = {"path": path, "pseudo": pseudo[:1600]}
    except Exception as exc:  # noqa: BLE001
        out[name] = {"error": str(exc)}
print(json.dumps(out, ensure_ascii=False, indent=1))
