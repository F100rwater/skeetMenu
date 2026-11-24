import idc, idautils, ida_funcs, ida_hexrays, json

res = {}
res["xrefs"] = ["0x%X %s" % (x.frm, idc.GetDisasm(x.frm)) for x in idautils.XrefsTo(0x7FF88C82D3B0)]
res["prologue"] = []
for ea in idautils.Heads(0x7FF88C82D3B0, 0x7FF88C82D3B0 + 0xC0):
    res["prologue"].append("0x%X  %s" % (ea, idc.GetDisasm(ea)))
try:
    res["decomp"] = str(ida_hexrays.decompile(0x7FF88C82D3B0))[:3000]
except Exception as e:
    res["decomp"] = "FAIL %s" % e
print(json.dumps(res, indent=1))
