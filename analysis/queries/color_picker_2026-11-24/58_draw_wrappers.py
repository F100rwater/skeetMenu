import ida_hexrays, ida_funcs, json

def dec(ea, lim=4000):
    try:
        return str(ida_hexrays.decompile(ea))[:lim]
    except Exception as e:
        return "FAIL %s" % e
res = {"89D7C0": dec(0x7FF88C89D7C0), "89D270": dec(0x7FF88C89D270), "89DB20": dec(0x7FF88C89DB20)}
print(json.dumps(res, indent=1))
