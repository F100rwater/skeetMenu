"""Decompile 7B0020 and 872440 (layout pos/size setters that may handle drag/resize)."""

import json

import ida_hexrays

out = {}
for fn, name in ((0x7FF88C7B0020, "drag_7B0020"), (0x7FF88C872440, "drag_872440")):
    try:
        p = str(ida_hexrays.decompile(fn))
        path = rf"C:\work\gs_imgui\analysis\evidence\pseudo\{name}.c"
        open(path, "w", encoding="utf-8").write(p)
        out[name] = {"path": path, "len": len(p), "head": p[:2200]}
    except Exception as exc:  # noqa: BLE001
        out[name] = "ERR " + str(exc)
print(json.dumps(out, ensure_ascii=False, indent=1)[:5000])
