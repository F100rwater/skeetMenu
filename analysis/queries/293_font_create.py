"""Decompile font creation wrapper 87A7B0 to decode family/size/weight params."""

import json

import ida_hexrays

out = {}
for fn, name in ((0x7FF88C87A7B0, "fontcreate_87A7B0"), (0x7FF88C8B1690, "fontobj_8B1690")):
    try:
        p = str(ida_hexrays.decompile(fn))
        path = rf"C:\work\gs_imgui\analysis\evidence\pseudo\{name}.c"
        open(path, "w", encoding="utf-8").write(p)
        out[name] = {"len": len(p), "head": p[:2200]}
    except Exception as exc:  # noqa: BLE001
        out[name] = "ERR " + str(exc)
print(json.dumps(out, ensure_ascii=False, indent=1)[:4800])
