"""Decompile 5B07A0 (menu layout: pos/size/scale config) fully."""

import json

import ida_hexrays

p = str(ida_hexrays.decompile(0x7FF88C5B07A0))
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\menu_layout_5B07A0.c"
open(path, "w", encoding="utf-8").write(p)
print(json.dumps({"len": len(p), "path": path}, ensure_ascii=False))
