"""Find drag-related imports (GetCursorPos/SetCapture/ReleaseCapture) and their
callers; also print the rest of the layout loader."""

import json

import ida_funcs
import ida_name
import idautils

out = {}
for imp in ("GetCursorPos", "SetCapture", "ReleaseCapture", "ClientToScreen",
            "ScreenToClient", "GetKeyState", "GetAsyncKeyState"):
    ea = ida_name.get_name_ea(0xFFFFFFFFFFFFFFFF, imp)
    if ea == 0xFFFFFFFFFFFFFFFF:
        out[imp] = "missing"
        continue
    hits = []
    for x in idautils.XrefsTo(ea):
        fn = ida_funcs.get_func(x.frm)
        hits.append({"from": hex(x.frm), "fn": hex(fn.start_ea) if fn else None})
    out[imp] = hits[:15]
print(json.dumps(out, ensure_ascii=False, indent=1)[:3000])
