"""Decode the colour picker sub-rect layout (7B1E00)."""

import json
import os

import ida_hexrays

OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
out = {}
try:
    pseudo = str(ida_hexrays.decompile(0x7FF88C7B1E00))
    path = os.path.join(OUT, "sub_7FF88C7B1E00_colorpick.c")
    open(path, "w", encoding="utf-8").write(pseudo)
    out = {"path": path, "len": len(pseudo), "head": pseudo[:7000]}
except Exception as exc:  # noqa: BLE001
    out = {"error": str(exc)}
print(json.dumps(out, ensure_ascii=False, indent=1)[:8000])
