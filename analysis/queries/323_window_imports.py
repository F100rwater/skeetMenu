"""Find menu move/resize code: xrefs of SetWindowPos/MoveWindow/GetPrivateProfile* and
callers of the layout saver 5B07A0."""

import json

import ida_funcs
import idautils
import idc
import ida_name

out = {"imports": {}, "saver_callers": []}
for imp in ("SetWindowPos", "MoveWindow", "GetWindowRect", "GetPrivateProfileIntA",
            "GetPrivateProfileStringA", "GetPrivateProfileIntW"):
    ea = ida_name.get_name_ea(0xFFFFFFFFFFFFFFFF, imp)
    if ea == 0xFFFFFFFFFFFFFFFF:
        continue
    hits = []
    for x in idautils.XrefsTo(ea):
        fn = ida_funcs.get_func(x.frm)
        hits.append({"from": hex(x.frm), "fn": hex(fn.start_ea) if fn else None})
    out["imports"][imp] = hits[:12]
for x in idautils.XrefsTo(0x7FF88C5B07A0):
    fn = ida_funcs.get_func(x.frm)
    out["saver_callers"].append({"from": hex(x.frm),
                                 "fn": hex(fn.start_ea) if fn else None})
print(json.dumps(out, ensure_ascii=False, indent=1)[:3500])
