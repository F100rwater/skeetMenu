import idc, idautils, ida_hexrays, ida_funcs, json

res = {}
res["xrefs_80D290"] = ["0x%X %s [func 0x%X]" % (x.frm, idc.GetDisasm(x.frm), (ida_funcs.get_func(x.frm).start_ea if ida_funcs.get_func(x.frm) else 0)) for x in idautils.XrefsTo(0x7FF88C80D290)]
print(json.dumps(res, indent=1))
