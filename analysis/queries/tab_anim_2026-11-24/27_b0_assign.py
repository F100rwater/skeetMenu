import idc, idautils, ida_hexrays, ida_funcs, json

res = {}
f = ida_funcs.get_func(0x7FF88C7ABBA1)
res["func"] = None if f is None else ["0x%X" % f.start_ea, "0x%X" % f.end_ea]
res["ctx"] = []
for ea in idautils.Heads(0x7FF88C7ABB60, 0x7FF88C7ABBC0):
    res["ctx"].append("0x%X  %s" % (ea, idc.GetDisasm(ea)))
if f:
    try:
        res["decomp"] = str(ida_hexrays.decompile(f.start_ea))[:6000]
    except Exception as e:
        res["decomp"] = "FAIL %s" % e
print(json.dumps(res, indent=1))
