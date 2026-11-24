import idc, idautils, ida_hexrays, ida_funcs, json

res = {}
res["around_call"] = []
for ea in idautils.Heads(0x7FF88C756BC0, 0x7FF88C756D00):
    res["around_call"].append("0x%X  %s" % (ea, idc.GetDisasm(ea)))
try:
    res["sub_6689B0"] = str(ida_hexrays.decompile(0x7FF88C6689B0))
except Exception as e:
    res["sub_6689B0"] = "FAIL %s" % e
res["xrefs_6689B0"] = ["0x%X %s" % (x.frm, idc.GetDisasm(x.frm)) for x in idautils.XrefsTo(0x7FF88C6689B0)][:40]
print(json.dumps(res, indent=1, ensure_ascii=False))
