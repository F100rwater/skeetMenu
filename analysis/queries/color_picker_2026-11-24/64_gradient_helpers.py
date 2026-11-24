import ida_hexrays, json
res = {}
for name, ea in {"7AD860": 0x7FF88C7AD860, "7ADE50": 0x7FF88C7ADE50, "7ADCD0": 0x7FF88C7ADCD0}.items():
    try:
        res[name] = str(ida_hexrays.decompile(ea))[:4000]
    except Exception as e:
        res[name] = "FAIL %s" % e
print(json.dumps(res, indent=1))
