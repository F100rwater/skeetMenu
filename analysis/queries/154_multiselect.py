"""Decompile the multi-select combo widget 7C5C10 and its helpers."""

import json
import os

import ida_hexrays

OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
out = {}
for name, ea in {"7C5C10": 0x7FF88C7C5C10}.items():
    try:
        pseudo = str(ida_hexrays.decompile(ea))
        path = os.path.join(OUT, f"sub_7FF88C{name}.c")
        open(path, "w", encoding="utf-8").write(pseudo)
        out[name] = {"path": path, "len": len(pseudo), "head": pseudo[:4000]}
    except Exception as exc:  # noqa: BLE001
        out[name] = {"error": str(exc)}
print(json.dumps(out, ensure_ascii=False, indent=1)[:6000])
