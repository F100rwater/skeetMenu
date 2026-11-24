"""Decompile the section renderer 7B76D0 (title position, content rect, grid)."""

import json

import ida_hexrays

try:
    p = str(ida_hexrays.decompile(0x7FF88C7B76D0))
    path = r"C:\work\gs_imgui\analysis\evidence\pseudo\section_7B76D0.c"
    open(path, "w", encoding="utf-8").write(p)
    print(json.dumps({"path": path, "len": len(p), "lines": p.count(chr(10))}))
except Exception as exc:  # noqa: BLE001
    print(json.dumps({"error": str(exc)}))
