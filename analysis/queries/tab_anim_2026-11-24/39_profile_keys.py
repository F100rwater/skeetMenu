import idc, ida_hexrays, ida_funcs, json

def dec(ea, lim=6000):
    try:
        return str(ida_hexrays.decompile(ea))[:lim]
    except Exception as e:
        return "FAIL %s" % e

res = {}
for nm, ea in {
    "sub_6011E0": 0x7FF88C6011E0,
    "sub_82C770": 0x7FF88C82C770,
    "sub_82C850": 0x7FF88C82C850,
    "sub_82C930": 0x7FF88C82C930,
    "sub_82CA10": 0x7FF88C82CA10,
    "sub_82C7C0": 0x7FF88C82C7C0,
    "sub_82C8A0": 0x7FF88C82C8A0,
    "sub_82C980": 0x7FF88C82C980,
    "sub_82CB10": 0x7FF88C82CB10,
    "sub_82CA60": 0x7FF88C82CA60,
}.items():
    f = ida_funcs.get_func(ea)
    res[nm + "_range"] = None if f is None else ["0x%X" % f.start_ea, "0x%X" % f.end_ea]
    res[nm] = dec(ea)
print(json.dumps(res, indent=1, ensure_ascii=False))
