import idc, idautils, ida_funcs, ida_hexrays, json

start, end = 0x7FF88C819DA0, 0x7FF88C82B794
inner = [0x7FF88C819E32, 0x7FF88C81B6A1, 0x7FF88C81D044, 0x7FF88C81DE1E,
         0x7FF88C81EA8A, 0x7FF88C822EF5, 0x7FF88C826892, 0x7FF88C829605,
         0x7FF88C82A699]
res = {"deleted": []}
for ea in [start] + inner:
    f = ida_funcs.get_func(ea)
    if f and f.start_ea == ea:
        res["deleted"].append("0x%X" % ea)
        ida_funcs.del_func(ea)
ok = ida_funcs.add_func(start, end)
res["add_ok"] = bool(ok)
f = ida_funcs.get_func(start)
res["func"] = None if f is None else {"start": "0x%X" % f.start_ea, "end": "0x%X" % f.end_ea}
txt = ""
try:
    txt = str(ida_hexrays.decompile(start))
    res["len"] = len(txt)
except Exception as e:
    res["error"] = "FAIL %s" % e
out = r"C:\work\gs_imgui\analysis\queries\tab_anim_2026-11-24\819DA0_full.c"
with open(out, "w", encoding="utf-8") as fh:
    fh.write(txt)
res["written"] = out
res["head"] = txt[:800]
print(json.dumps(res, indent=1, ensure_ascii=False))
