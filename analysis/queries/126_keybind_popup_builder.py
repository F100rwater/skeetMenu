"""Decompile 7D9C90 (keybind style popup builder)."""

import json

import ida_hexrays

try:
    pseudo = str(ida_hexrays.decompile(0x7FF88C7D9C90))
    open(r"C:\work\gs_imgui\analysis\evidence\pseudo\sub_7FF88C7D9C90_keypopup.c",
         "w", encoding="utf-8").write(pseudo)
    print(json.dumps({"len": len(pseudo), "body": pseudo[:8000]}, ensure_ascii=False))
except Exception as exc:  # noqa: BLE001
    print(json.dumps({"error": str(exc)}))
