import idc, ida_hexrays, ida_funcs, json

def dec(ea, lim=7000):
    try:
        return str(ida_hexrays.decompile(ea))[:lim]
    except Exception as e:
        return "FAIL %s" % e

res = {}
for nm, ea in {
    "sub_5C2EB0": 0x7FF88C5C2EB0,
    "sub_5FE420": 0x7FF88C5FE420,
    "sub_5E81A0": 0x7FF88C5E81A0,
    "sub_5E8020": 0x7FF88C5E8020,
    "sub_5E8160": 0x7FF88C5E8160,
}.items():
    res[nm] = dec(ea)
print(json.dumps(res, indent=1, ensure_ascii=False))
