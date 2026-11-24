"""Decompile the colour-to-string helper 5C1240."""

import json

import ida_hexrays

FN = 0x7FF88C5C1240
try:
    p = str(ida_hexrays.decompile(FN))
    path = r"C:\work\gs_imgui\analysis\evidence\pseudo\color_tostring_5C1240.c"
    open(path, "w", encoding="utf-8").write(p)
    print(json.dumps({"path": path, "len": len(p), "pseudo": p[:3200]}, ensure_ascii=False))
except Exception as exc:  # noqa: BLE001
    print(json.dumps({"error": str(exc)}))
