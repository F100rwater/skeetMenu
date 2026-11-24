"""Inspect candidate camera-gate functions: 973F60 / 91A2E0 / 755F80."""

import json

import ida_hexrays

out = {}
for fn, name in ((0x7FF88C973F60, "f_973F60"), (0x7FF88C91A2E0, "f_91A2E0"),
                 (0x7FF88C755F80, "f_755F80")):
    try:
        p = str(ida_hexrays.decompile(fn))
        path = rf"C:\work\gs_imgui\analysis\evidence\pseudo\{name}.c"
        open(path, "w", encoding="utf-8").write(p)
        out[name] = {"len": len(p), "path": path, "head": p[:1200]}
    except Exception as exc:  # noqa: BLE001
        out[name] = "ERR " + str(exc)
print(json.dumps(out, ensure_ascii=False, indent=1)[:3600])
