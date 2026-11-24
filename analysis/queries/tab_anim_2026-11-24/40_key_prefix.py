import idc, ida_hexrays, ida_funcs, json

def dec(ea, lim=8000):
    try:
        return str(ida_hexrays.decompile(ea))[:lim]
    except Exception as e:
        return "FAIL %s" % e

res = {}
for nm, ea in {
    "sub_82C5A0": 0x7FF88C82C5A0,
    "sub_82CAD0": 0x7FF88C82CAD0,
    "sub_82CB80": 0x7FF88C82CB80,
    "sub_82C770": 0x7FF88C82C770,
    "sub_82C850": 0x7FF88C82C850,
}.items():
    res[nm] = dec(ea)
print(json.dumps(res, indent=1, ensure_ascii=False))
