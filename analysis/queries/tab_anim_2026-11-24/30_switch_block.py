import idc, idautils, json

rows = []
for ea in idautils.Heads(0x7FF88C80EC00, 0x7FF88C80EE40):
    rows.append("0x%X  %s" % (ea, idc.GetDisasm(ea)))
print(json.dumps(rows, indent=1))
