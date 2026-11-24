"""Decompile scale wrapper 895A90 and list its callers (font/geometry scaling)."""

import json

import ida_hexrays
import ida_funcs
import idautils

out = {}
try:
    p = str(ida_hexrays.decompile(0x7FF88C895A90))
    path = r"C:\work\gs_imgui\analysis\evidence\pseudo\scale_wrapper_895A90.c"
    open(path, "w", encoding="utf-8").write(p)
    out["895A90"] = p[:800]
except Exception as exc:  # noqa: BLE001
    out["895A90"] = "ERR " + str(exc)
count = 0
callers = []
for x in idautils.XrefsTo(0x7FF88C895A90):
    fn = ida_funcs.get_func(x.frm)
    callers.append({"from": hex(x.frm), "func": hex(fn.start_ea) if fn else None})
    count += 1
out["callers"] = callers[:30]
out["caller_count"] = count
print(json.dumps(out, ensure_ascii=False, indent=1)[:2500])
