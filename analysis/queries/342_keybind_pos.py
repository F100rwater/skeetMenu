"""Decompile 7F5C40 (keybind text position helper)."""

import json

import ida_hexrays

p = str(ida_hexrays.decompile(0x7FF88C7F5C40))
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\keybind_pos_7F5C40.c"
open(path, "w", encoding="utf-8").write(p)
print(json.dumps({"len": len(p), "path": path, "body": p[:2600]}, ensure_ascii=False))
