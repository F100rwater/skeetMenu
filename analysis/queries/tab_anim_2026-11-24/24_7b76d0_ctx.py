import idc, idautils, json

res = []
for ea in idautils.Heads(0x7FF88C7B7CE0, 0x7FF88C7B7D80):
    res.append("0x%X  %s" % (ea, idc.GetDisasm(ea)))
print("\n".join(res))
