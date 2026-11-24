"""Decompile the colour-append helper 5CC430 used by the export writer."""

import json

import ida_hexrays

FN = 0x7FF88C5CC430
try:
    p = str(ida_hexrays.decompile(FN))
    path = r"C:\work\gs_imgui\analysis\evidence\pseudo\color_append_5CC430.c"
    open(path, "w", encoding="utf-8").write(p)
    print(json.dumps({"path": path, "len": len(p), "head": p[:1400]}, ensure_ascii=False))
except Exception as exc:  # noqa: BLE001
    print(json.dumps({"error": str(exc)}))
