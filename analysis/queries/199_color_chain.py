"""Decompile colour helper chain 59B380 / 58C490 / 5D3160."""

import json

import ida_hexrays

out = {}
for fn, name in ((0x7FF88C59B380, "59B380"), (0x7FF88C58C490, "58C490"),
                 (0x7FF88C5D3160, "5D3160"), (0x7FF88C5914D0, "5914D0")):
    try:
        p = str(ida_hexrays.decompile(fn))
        path = rf"C:\work\gs_imgui\analysis\evidence\pseudo\color_chain_{name}.c"
        open(path, "w", encoding="utf-8").write(p)
        out[name] = p[:900]
    except Exception as exc:  # noqa: BLE001
        out[name] = "ERR " + str(exc)
print(json.dumps(out, ensure_ascii=False, indent=1)[:3600])
