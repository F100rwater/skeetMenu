"""Decompile the config export writer 5B2320 and list its colour-format strings."""

import json

import ida_hexrays

FN = 0x7FF88C5B2320
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\config_export_5B2320.c"
try:
    p = str(ida_hexrays.decompile(FN))
    open(path, "w", encoding="utf-8").write(p)
    print(json.dumps({"path": path, "len": len(p)}))
except Exception as exc:  # noqa: BLE001
    print(json.dumps({"error": str(exc)}))
