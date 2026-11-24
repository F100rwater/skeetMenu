"""Decompile combo wrapper 7C0A00 (arg order incl. box height)."""

import json

import ida_hexrays

try:
    p = str(ida_hexrays.decompile(0x7FF88C7C0A00))
    path = r"C:\work\gs_imgui\analysis\evidence\pseudo\combo_wrap_7C0A00.c"
    open(path, "w", encoding="utf-8").write(p)
    print(json.dumps({"path": path, "pseudo": p[:2200]}, ensure_ascii=False))
except Exception as exc:  # noqa: BLE001
    print(json.dumps({"error": str(exc)}))
