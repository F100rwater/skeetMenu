"""E6b15c: decompile the rounded-rect pipeline
7AE1B0/7AE320 (draw), 8AAC30 (corner), 8B0E70/8B10B0 (mesh build),
8B0DE0 (mesh state) and dump their call-site radius constants."""

import json
import os

import ida_hexrays

OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
FUNCS = {
    "7AE1B0": 0x7FF88C7AE1B0,
    "7AE320": 0x7FF88C7AE320,
    "8AAC30": 0x7FF88C8AAC30,
    "8B0DE0": 0x7FF88C8B0DE0,
    "8B0E70": 0x7FF88C8B0E70,
    "8B10B0": 0x7FF88C8B10B0,
}
out = {}
for name, ea in FUNCS.items():
    try:
        pseudo = str(ida_hexrays.decompile(ea))
        path = os.path.join(OUT, f"sub_7FF88C{name}.c")
        open(path, "w", encoding="utf-8").write(pseudo)
        out[name] = {"path": path, "len": len(pseudo), "head": pseudo[:1200]}
    except Exception as exc:  # noqa: BLE001
        out[name] = {"error": str(exc)}
print(json.dumps(out, ensure_ascii=False, indent=1)[:6000])
