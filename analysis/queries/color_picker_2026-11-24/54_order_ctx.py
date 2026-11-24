import idc, idautils, json

res = {}
res["hud"] = []
for ea in idautils.Heads(0x7FF88C83A280, 0x7FF88C83A3D0):
    res["hud"].append("0x%X  %s" % (ea, idc.GetDisasm(ea)))
res["nade"] = []
for ea in idautils.Heads(0x7FF88C836A40, 0x7FF88C836B70):
    res["nade"].append("0x%X  %s" % (ea, idc.GetDisasm(ea)))
print(json.dumps(res, indent=1))
