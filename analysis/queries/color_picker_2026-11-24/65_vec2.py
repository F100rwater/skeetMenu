import ida_hexrays, json
res = {}
for name, ea in {"6306F0": 0x7FF88C6306F0, "637480": 0x7FF88C637480, "637420": 0x7FF88C637420}.items():
    try:
        res[name] = str(ida_hexrays.decompile(ea))[:1500]
    except Exception as e:
        res[name] = "FAIL %s" % e
print(json.dumps(res, indent=1))
