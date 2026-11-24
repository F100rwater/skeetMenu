import idc, ida_hexrays, ida_funcs, json

def dec(ea):
    try:
        return str(ida_hexrays.decompile(ea))
    except Exception as e:
        return "FAIL %s" % e

res = {}
for nm, ea in {
    "sub_8A3D90": 0x7FF88C8A3D90,
    "sub_8A4380": 0x7FF88C8A4380,
    "sub_8A3130": 0x7FF88C8A3130,
    "sub_8A36B0": 0x7FF88C8A36B0,
}.items():
    f = ida_funcs.get_func(ea)
    res[nm + "_func"] = None if f is None else ["0x%X" % f.start_ea, "0x%X" % f.end_ea]
    res[nm] = dec(ea)
print(json.dumps(res, indent=1, ensure_ascii=False))
