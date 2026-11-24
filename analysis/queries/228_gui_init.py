"""Decompile GUI init 7F5720; report field writes and constants."""

import json

import ida_hexrays

try:
    p = str(ida_hexrays.decompile(0x7FF88C7F5720))
    path = r"C:\work\gs_imgui\analysis\evidence\pseudo\gui_init_7F5720.c"
    open(path, "w", encoding="utf-8").write(p)
    print(json.dumps({"path": path, "len": len(p)}))
except Exception as exc:  # noqa: BLE001
    print(json.dumps({"error": str(exc)}))
