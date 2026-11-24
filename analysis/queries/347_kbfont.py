"""Decompile keybind font loader 87AA60 (size formula) and 6396E0 (size getter)."""

import json

import ida_hexrays

out = {}
for fn, name in ((0x7FF88C87AA60, "kbfont_87AA60"), (0x7FF88C6396E0, "size_6396E0")):
    try:
        p = str(ida_hexrays.decompile(fn))
        path = rf"C:\work\gs_imgui\analysis\evidence\pseudo\{name}.c"
        open(path, "w", encoding="utf-8").write(p)
        out[name] = {"path": path, "len": len(p), "head": p[:2400]}
    except Exception as exc:  # noqa: BLE001
        out[name] = "ERR " + str(exc)
print(json.dumps(out, ensure_ascii=False, indent=1)[:5200])
