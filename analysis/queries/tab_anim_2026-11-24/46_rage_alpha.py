import idc, idautils, json

rows = []
for ea in idautils.Heads(0x7FF88C81A550, 0x7FF88C81A780):
    rows.append("0x%X  %s" % (ea, idc.GetDisasm(ea)))
print(json.dumps(rows, indent=1))
