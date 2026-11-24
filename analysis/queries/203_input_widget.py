"""Decompile the text-input widget 7CA740."""

import json

import ida_hexrays

FN = 0x7FF88C7CA740
try:
    p = str(ida_hexrays.decompile(FN))
    path = r"C:\work\gs_imgui\analysis\evidence\pseudo\input_7CA740.c"
    open(path, "w", encoding="utf-8").write(p)
    print(json.dumps({"path": path, "len": len(p)}))
except Exception as exc:  # noqa: BLE001
    print(json.dumps({"error": str(exc)}))
