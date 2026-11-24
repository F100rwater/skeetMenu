"""Decompile the Rage weapon selector 7D3DB0 and the icon table helper 7D87F0."""

import json

import ida_hexrays

out = {}
for fn, name in ((0x7FF88C7D3DB0, "weapon_sel_7D3DB0"),
                 (0x7FF88C7D87F0, "weapon_icon_7D87F0"),
                 (0x7FF88C7D8630, "weapon_svg_7D8630")):
    try:
        p = str(ida_hexrays.decompile(fn))
        path = rf"C:\work\gs_imgui\analysis\evidence\pseudo\{name}.c"
        open(path, "w", encoding="utf-8").write(p)
        out[name] = {"len": len(p), "path": path, "head": p[:1200]}
    except Exception as exc:  # noqa: BLE001
        out[name] = "ERR " + str(exc)
print(json.dumps(out, ensure_ascii=False, indent=1)[:4000])
