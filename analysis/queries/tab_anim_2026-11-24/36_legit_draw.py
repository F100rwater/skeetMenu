import idc, idautils, json

rows = []
for ea in idautils.Heads(0x7FF88C81DCA0, 0x7FF88C81DE20):
    rows.append("0x%X  %s" % (ea, idc.GetDisasm(ea)))
print(json.dumps(rows, indent=1))
