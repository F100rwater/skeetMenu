import idc, idautils, json

res = {}
for nm, start, end in [("clip1", 0x7FF88C7B83C0, 0x7FF88C7B8490),
                        ("clip2", 0x7FF88C7B8060, 0x7FF88C7B8120),
                        ("clip3", 0x7FF88C7B81C0, 0x7FF88C7B8220)]:
    rows = []
    for ea in idautils.Heads(start, end):
        rows.append("0x%X  %s" % (ea, idc.GetDisasm(ea)))
    res[nm] = rows
print(json.dumps(res, indent=1))
