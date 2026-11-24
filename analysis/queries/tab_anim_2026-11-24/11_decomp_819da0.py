import idc, ida_funcs, ida_hexrays, json

ea = 0x7FF88C819DA0
end = 0x7FF88C82B794
f = ida_funcs.get_func(ea)
if f:
    ida_funcs.del_func(ea)
ok = ida_funcs.add_func(ea, end)
res = {"add_ok": bool(ok)}
f = ida_funcs.get_func(ea)
res["func"] = None if f is None else {"start": "0x%X" % f.start_ea, "end": "0x%X" % f.end_ea}
txt = ""
try:
    txt = str(ida_hexrays.decompile(ea))
    res["len"] = len(txt)
except Exception as e:
    res["error"] = "FAIL %s" % e
out = r"C:\work\gs_imgui\analysis\queries\tab_anim_2026-11-24\819DA0_full.c"
with open(out, "w", encoding="utf-8") as fh:
    fh.write(txt)
res["written"] = out
res["head"] = txt[:1200]
print(json.dumps(res, indent=1, ensure_ascii=False))
