"""Decompile the colour formatter 5FF4B0."""

import json

import ida_hexrays

FN = 0x7FF88C5FF4B0
try:
    p = str(ida_hexrays.decompile(FN))
    path = r"C:\work\gs_imgui\analysis\evidence\pseudo\color_format_5FF4B0.c"
    open(path, "w", encoding="utf-8").write(p)
    print(json.dumps({"path": path, "len": len(p), "pseudo": p[:2600]}, ensure_ascii=False))
except Exception as exc:  # noqa: BLE001
    print(json.dumps({"error": str(exc)}))
