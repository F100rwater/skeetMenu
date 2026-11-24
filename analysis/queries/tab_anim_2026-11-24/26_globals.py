import idc, idautils, json

res = {}
for name, ea in {"B0": 0x7FF88CE0D2B0, "C0": 0x7FF88CE0D2C0}.items():
    rows = []
    for x in idautils.XrefsTo(ea):
        rows.append("0x%X t=%d %s" % (x.frm, x.type, idc.GetDisasm(x.frm)))
    res[name] = rows
print(json.dumps(res, indent=1))
