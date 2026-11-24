import ida_hexrays, json
res = {}
for name, ea in {"7F9EA0": 0x7FF88C7F9EA0, "7F55C0": 0x7FF88C7F55C0}.items():
    try:
        res[name] = str(ida_hexrays.decompile(ea))[:5000]
    except Exception as e:
        res[name] = "FAIL %s" % e
print(json.dumps(res, indent=1))
