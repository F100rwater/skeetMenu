import idc, ida_hexrays, ida_funcs, json

def dec(ea):
    f = ida_funcs.get_func(ea)
    try:
        if f is None:
            # create function heuristically
            ida_funcs.add_func(ea)
        return str(ida_hexrays.decompile(ea))
    except Exception as e:
        return "DECOMPILE FAIL: %s" % e

res = {}
for nm, ea in {
    "sub_82B830": 0x7FF88C82B830,
    "sub_82C560": 0x7FF88C82C560,
    "sub_7B3710": 0x7FF88C7B3710,
    "sub_7B2EE0": 0x7FF88C7B2EE0,
    "sub_7B76D0": 0x7FF88C7B76D0,
}.items():
    f = ida_funcs.get_func(ea)
    res[nm + "_func"] = None if f is None else ["0x%X" % f.start_ea, "0x%X" % f.end_ea]
    res[nm] = dec(ea)
print(json.dumps(res, indent=1, ensure_ascii=False))
