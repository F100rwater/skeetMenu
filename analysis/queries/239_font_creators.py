"""Decompile the main-font getter/creator 6033A0 and 610970 (bold)."""

import json

import ida_hexrays

out = {}
for fn, name in ((0x7FF88C6033A0, "font_main_6033A0"), (0x7FF88C610970, "font_bold_610970")):
    try:
        p = str(ida_hexrays.decompile(fn))
        path = rf"C:\work\gs_imgui\analysis\evidence\pseudo\{name}.c"
        open(path, "w", encoding="utf-8").write(p)
        out[name] = p[:1800]
    except Exception as exc:  # noqa: BLE001
        out[name] = "ERR " + str(exc)
print(json.dumps(out, ensure_ascii=False, indent=1)[:3800])
