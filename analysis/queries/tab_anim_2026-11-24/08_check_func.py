import idc, ida_funcs, ida_bytes, ida_ida, ida_idaapi, json

res = {}
res["base"] = "0x%X" % ida_ida.inf_get_baseaddr()
for ea in [0x7FF88C819D00, 0x7FF88C819D90, 0x7FF88C819DA0, 0x7FF88C819DB0, 0x7FF88C819E00, 0x7FF88C82B794]:
    f = ida_funcs.get_func(ea)
    res["0x%X" % ea] = None if f is None else {"start": "0x%X" % f.start_ea, "end": "0x%X" % f.end_ea}
# find nearest defined function before 0x819DA0
ea = 0x7FF88C819DA0
res["prev_func"] = None
f = ida_funcs.get_prev_func(ea)
if f:
    res["prev_func"] = {"start": "0x%X" % f.start_ea, "end": "0x%X" % f.end_ea}
res["funcs"] = ida_funcs.get_func_qty()
res["bytes"] = "0x%X" % ida_bytes.get_dword(0x7FF88C819DA0)
print(json.dumps(res, indent=1))
