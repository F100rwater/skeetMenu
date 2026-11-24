import idc, idautils, ida_funcs, ida_ua, json

res = {}
rows = []
for ea in idautils.Heads(0x7FF88C81E7C0, 0x7FF88C81E980):
    rows.append("0x%X  %s" % (ea, idc.GetDisasm(ea)))
res["case3_draw"] = rows
rows = []
for ea in idautils.Heads(0x7FF88C82FB30, 0x7FF88C82FB90):
    rows.append("0x%X  %s" % (ea, idc.GetDisasm(ea)))
res["82FB30_prologue"] = rows
res["xrefs_82FB30"] = ["0x%X %s" % (x.frm, idc.GetDisasm(x.frm)) for x in idautils.XrefsTo(0x7FF88C82FB30)]
print(json.dumps(res, indent=1))
