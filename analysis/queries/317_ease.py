"""Decompile the easing helper 657E70 and re-read 7CD440 scroll/animation block."""

import json

import ida_hexrays

out = {}
try:
    p = str(ida_hexrays.decompile(0x7FF88C657E70))
    path = r"C:\work\gs_imgui\analysis\evidence\pseudo\ease_657E70.c"
    open(path, "w", encoding="utf-8").write(p)
    out["ease"] = {"path": path, "len": len(p), "head": p[:1600]}
except Exception as exc:  # noqa: BLE001
    out["ease"] = "ERR " + str(exc)
print(json.dumps(out, ensure_ascii=False, indent=1)[:2000])
