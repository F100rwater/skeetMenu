"""Decompile 7DAD30 / 7C4760 and inspect texture-handle fields."""

import json
import os

import ida_hexrays

OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
out = {}
for name, ea in {"7DAD30": 0x7FF88C7DAD30, "7C4760": 0x7FF88C7C4760}.items():
    try:
        pseudo = str(ida_hexrays.decompile(ea))
        path = os.path.join(OUT, f"sub_7FF88C{name}.c")
        open(path, "w", encoding="utf-8").write(pseudo)
        out[name] = {"path": path, "len": len(pseudo),
                     "head": pseudo[:900]}
    except Exception as exc:  # noqa: BLE001
        out[name] = {"error": str(exc)}
print(json.dumps(out, ensure_ascii=False, indent=1))
