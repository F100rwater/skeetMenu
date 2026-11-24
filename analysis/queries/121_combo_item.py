"""Decompile the combo item drawer 7CC3F0 and find its callers."""

import json

import ida_funcs
import ida_hexrays
import idautils

EA = 0x7FF88C7CC3F0
out = {}
try:
    pseudo = str(ida_hexrays.decompile(EA))
    open(r"C:\work\gs_imgui\analysis\evidence\pseudo\sub_7FF88C7CC3F0_combo_item.c",
         "w", encoding="utf-8").write(pseudo)
    out["pseudo"] = pseudo[:2500]
except Exception as exc:  # noqa: BLE001
    out["error"] = str(exc)
refs = []
for x in idautils.XrefsTo(EA):
    fn = ida_funcs.get_func(x.frm)
    refs.append({"from": hex(x.frm), "type": int(x.type),
                 "func": hex(fn.start_ea) if fn else None})
out["xrefs"] = refs
print(json.dumps(out, ensure_ascii=False, indent=1))
