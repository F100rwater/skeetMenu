import idc, idautils, json

res = {}
for nm, start, end in [("7B3670", 0x7FF88C7B3670, 0x7FF88C7B36B0),
                        ("7B36C0", 0x7FF88C7B36C0, 0x7FF88C7B3700),
                        ("7B3380", 0x7FF88C7B3380, 0x7FF88C7B33A0),
                        ("7B2C70", 0x7FF88C7B2C70, 0x7FF88C7B2D40)]:
    rows = []
    for ea in idautils.Heads(start, end):
        rows.append("0x%X  %s" % (ea, idc.GetDisasm(ea)))
    res[nm] = rows
print(json.dumps(res, indent=1))
