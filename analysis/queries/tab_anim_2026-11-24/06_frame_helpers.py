import idc, idautils, ida_hexrays, json

def dec(ea):
    try:
        return str(ida_hexrays.decompile(ea))
    except Exception as e:
        return "DECOMPILE FAIL: %s" % e

res = {}
for nm, ea in {
    "sub_8731E0": 0x7FF88C8731E0,
    "sub_814F20": 0x7FF88C814F20,
    "sub_7B6360": 0x7FF88C7B6360,
    "sub_82B830": 0x7FF88C82B830,
    "sub_82C560": 0x7FF88C82C560,
    "sub_7B3710": 0x7FF88C7B3710,
}.items():
    res[nm] = dec(ea)
print(json.dumps(res, indent=1, ensure_ascii=False))
