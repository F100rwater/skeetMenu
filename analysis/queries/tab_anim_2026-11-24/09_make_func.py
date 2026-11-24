import idc, idautils, ida_funcs, ida_bytes, ida_hexrays, ida_ua, json

res = {}
ea = 0x7FF88C819DA0
res["is_code"] = bool(idc.is_code(idc.get_full_flags(ea)))
res["xrefs_to_819DA0"] = ["0x%X %s" % (x.frm, idc.GetDisasm(x.frm)) for x in idautils.XrefsTo(ea)]
res["func_80D290"] = None
f = ida_funcs.get_func(0x7FF88C80D290)
if f:
    res["func_80D290"] = {"start": "0x%X" % f.start_ea, "end": "0x%X" % f.end_ea}
# check the bytes right before/at
res["around"] = []
for a in range(0x7FF88C819D90, 0x7FF88C819DB0, 4):
    res["around"].append("0x%X %s" % (a, idc.GetDisasm(a)))
# try to create the function
created = ida_funcs.add_func(ea, 0x7FF88C82B794)
res["add_func"] = bool(created)
f = ida_funcs.get_func(ea)
res["func_after"] = None if f is None else {"start": "0x%X" % f.start_ea, "end": "0x%X" % f.end_ea}
if f:
    try:
        res["decompile_ok"] = str(ida_hexrays.decompile(ea))[:4000]
    except Exception as e:
        res["decompile_ok"] = "FAIL %s" % e
print(json.dumps(res, indent=1, ensure_ascii=False))
