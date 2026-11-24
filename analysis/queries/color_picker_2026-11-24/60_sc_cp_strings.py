import idautils, json
res = []
for s in idautils.Strings():
    t = str(s)
    if "sc_cp" in t or "Override skin colors" in t:
        res.append({"ea": "0x%X" % s.ea, "s": t})
print(json.dumps(res, indent=1))
