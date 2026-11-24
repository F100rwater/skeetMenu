"""Decompile layout saver callers 80D290 / 8199A0 and find layout.ini loader xrefs."""

import json

import ida_hexrays
import idautils

out = {}
for fn, name in ((0x7FF88C80D290, "layout_80D290"), (0x7FF88C8199A0, "layout_8199A0")):
    try:
        p = str(ida_hexrays.decompile(fn))
        path = rf"C:\work\gs_imgui\analysis\evidence\pseudo\{name}.c"
        open(path, "w", encoding="utf-8").write(p)
        out[name] = {"path": path, "len": len(p), "head": p[:1800]}
    except Exception as exc:  # noqa: BLE001
        out[name] = "ERR " + str(exc)

hits = []
for s in idautils.Strings():
    if s and "layout.ini" in str(s):
        for x in idautils.XrefsTo(s.ea):
            hits.append({"str": hex(s.ea), "from": hex(x.frm)})
out["layout_ini_xrefs"] = hits
print(json.dumps(out, ensure_ascii=False, indent=1)[:5000])
