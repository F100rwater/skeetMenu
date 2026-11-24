import idc, idautils, json

res = {"disasm": []}
for ea in idautils.Heads(0x7FF88C825F20, 0x7FF88C826080):
    res["disasm"].append("0x%X  %s" % (ea, idc.GetDisasm(ea)))
print(json.dumps(res, indent=1))
