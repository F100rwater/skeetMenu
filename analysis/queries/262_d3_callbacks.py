"""Summarize the core detour callbacks (756600/757230/7572B0/757520) for D3:
look for menu-state checks and view-angle suppression."""

import json

import ida_hexrays

out = {}
for fn, name in ((0x7FF88C756600, "cb_756600"), (0x7FF88C757230, "cb_757230"),
                 (0x7FF88C7572B0, "cb_7572B0"), (0x7FF88C757520, "cb_757520")):
    try:
        p = str(ida_hexrays.decompile(fn))
        path = rf"C:\work\gs_imgui\analysis\evidence\pseudo\{name}.c"
        open(path, "w", encoding="utf-8").write(p)
        out[name] = {"len": len(p), "path": path, "head": p[:600]}
    except Exception as exc:  # noqa: BLE001
        out[name] = "ERR " + str(exc)
print(json.dumps(out, ensure_ascii=False, indent=1)[:3000])
