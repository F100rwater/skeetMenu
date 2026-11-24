"""Decompile the combo wrapper 7C0A00 to see if it draws dropdown rows."""

import json

import ida_hexrays

try:
    pseudo = str(ida_hexrays.decompile(0x7FF88C7C0A00))
    open(r"C:\work\gs_imgui\analysis\evidence\pseudo\sub_7FF88C7C0A00_full.c",
         "w", encoding="utf-8").write(pseudo)
    print(json.dumps({"len": len(pseudo), "head": pseudo[:1200]}))
except Exception as exc:  # noqa: BLE001
    print(json.dumps({"error": str(exc)}))
