"""Decompile the multicombo 7C5C10 geometry (label/box offsets, rect height)."""

import json

import ida_hexrays

try:
    p = str(ida_hexrays.decompile(0x7FF88C7C5C10))
    path = r"C:\work\gs_imgui\analysis\evidence\pseudo\multicombo_7C5C10.c"
    open(path, "w", encoding="utf-8").write(p)
    print(json.dumps({"path": path, "len": len(p)}))
except Exception as exc:  # noqa: BLE001
    print(json.dumps({"error": str(exc)}))
