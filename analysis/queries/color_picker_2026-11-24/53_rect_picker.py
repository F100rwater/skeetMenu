import idc, ida_hexrays, ida_funcs, json

def dec(ea, lim=6000):
    try:
        return str(ida_hexrays.decompile(ea))[:lim]
    except Exception as e:
        return "FAIL %s" % e
res = {}
for nm, ea in {"sub_7F5C40": 0x7FF88C7F5C40, "sub_7F5BF0": 0x7FF88C7F5BF0,
               "sub_7F9EA0": 0x7FF88C7F9EA0, "sub_7B1E00": 0x7FF88C7B1E00}.items():
    res[nm] = dec(ea)
print(json.dumps(res, indent=1, ensure_ascii=False))
