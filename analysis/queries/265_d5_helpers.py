"""Decompile the WndProc helpers: 588FB0 (early filter), 75D9D0 (menu key),
80AFC0 (message hook), 816170 (in-game/gui state)."""

import json

import ida_hexrays

out = {}
for fn, name in ((0x7FF88C588FB0, "h_588FB0"), (0x7FF88C75D9D0, "h_75D9D0"),
                 (0x7FF88C80AFC0, "h_80AFC0"), (0x7FF88C816170, "h_816170")):
    try:
        p = str(ida_hexrays.decompile(fn))
        path = rf"C:\work\gs_imgui\analysis\evidence\pseudo\{name}.c"
        open(path, "w", encoding="utf-8").write(p)
        out[name] = {"len": len(p), "head": p[:1100]}
    except Exception as exc:  # noqa: BLE001
        out[name] = "ERR " + str(exc)
print(json.dumps(out, ensure_ascii=False, indent=1)[:3800])
