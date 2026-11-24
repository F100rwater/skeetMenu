"""Decompile the per-tab key membership check 5C31D0 and the reset helper."""

import json
import os

import ida_hexrays

OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
out = {}
for name, ea in {"5C31D0": 0x7FF88C5C31D0}.items():
    try:
        pseudo = str(ida_hexrays.decompile(ea))
        path = os.path.join(OUT, f"sub_7FF88C{name}.c")
        open(path, "w", encoding="utf-8").write(pseudo)
        out[name] = {"path": path, "len": len(pseudo), "head": pseudo[:2500]}
    except Exception as exc:  # noqa: BLE001
        out[name] = {"error": str(exc)}
print(json.dumps(out, ensure_ascii=False, indent=1)[:3500])
