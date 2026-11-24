"""Decompile the GUI object constructor 7B2880 (field init, spacing, scale)."""

import json

import ida_hexrays

try:
    p = str(ida_hexrays.decompile(0x7FF88C7B2880))
    path = r"C:\work\gs_imgui\analysis\evidence\pseudo\gui_ctor_7B2880.c"
    open(path, "w", encoding="utf-8").write(p)
    print(json.dumps({"path": path, "len": len(p), "head": p[:2600]},
                     ensure_ascii=False))
except Exception as exc:  # noqa: BLE001
    print(json.dumps({"error": str(exc)}))
