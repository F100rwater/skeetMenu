import ida_funcs, idautils, json, idc

start, end = 0x7FF88C819DA0, 0x7FF88C82B794
funcs = []
for ea in idautils.Functions(start, end):
    f = ida_funcs.get_func(ea)
    funcs.append((ea, f.end_ea if f else 0))
res = {"count": len(funcs), "funcs": [["0x%X" % a, "0x%X" % b] for a, b in funcs[:50]]}
# try adding small then extending
r1 = ida_funcs.add_func(start, start + 0x60)
res["add_small"] = bool(r1)
res["extend"] = bool(ida_funcs.set_func_end(start, end))
f = ida_funcs.get_func(start)
res["func"] = None if f is None else {"start": "0x%X" % f.start_ea, "end": "0x%X" % f.end_ea}
print(json.dumps(res, indent=1))
