"""Decompile the config import parser (5C31D0) and look for colour parsing."""

import json

import ida_hexrays

FN = 0x7FF88C5C31D0
try:
    p = str(ida_hexrays.decompile(FN))
    path = r"C:\work\gs_imgui\analysis\evidence\pseudo\config_import_5C31D0.c"
    open(path, "w", encoding="utf-8").write(p)
    print(json.dumps({"path": path, "len": len(p), "has_comma": "," in p, "head": p[:900]},
                     ensure_ascii=False))
except Exception as exc:  # noqa: BLE001
    print(json.dumps({"error": str(exc)}))
