"""Decompile 89D7C0 to determine fill vs outline semantics."""

import json

import ida_hexrays

try:
    p = str(ida_hexrays.decompile(0x7FF88C89D7C0))
    path = r"C:\work\gs_imgui\analysis\evidence\pseudo\fill_89D7C0.c"
    open(path, "w", encoding="utf-8").write(p)
    print(json.dumps({"path": path, "head": p[:1500]}, ensure_ascii=False))
except Exception as exc:  # noqa: BLE001
    print(json.dumps({"error": str(exc)}))
