"""Decompile the scale-table consumers 8959B0 and 8A9F60."""

import json

import ida_hexrays

out = {}
for fn, name in ((0x7FF88C8959B0, "8959B0"), (0x7FF88C8A9F60, "8A9F60")):
    try:
        p = str(ida_hexrays.decompile(fn))
        path = rf"C:\work\gs_imgui\analysis\evidence\pseudo\scale_{name}.c"
        open(path, "w", encoding="utf-8").write(p)
        out[name] = {"path": path, "len": len(p), "head": p[:1800]}
    except Exception as exc:  # noqa: BLE001
        out[name] = "ERR " + str(exc)
print(json.dumps(out, ensure_ascii=False, indent=1)[:4200])
