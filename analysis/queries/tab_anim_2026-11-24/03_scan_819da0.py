import idc, idautils, ida_funcs, ida_ua, json

res = {}
func = ida_funcs.get_func(0x7FF88C819DA0)
res["func"] = {"start": "0x%X" % func.start_ea, "end": "0x%X" % func.end_ea, "size": func.end_ea - func.start_ea}

hits = []
for ea in idautils.Heads(func.start_ea, func.end_ea):
    insn = ida_ua.insn_t()
    if ida_ua.decode_insn(insn, ea) == 0:
        continue
    for op in insn.ops:
        if op.type == ida_ua.o_displ and op.addr == 0xC:
            hits.append("0x%X  %s" % (ea, idc.GetDisasm(ea)))
            break
res["disp_0C"] = hits

call_hits = []
for ea in idautils.Heads(func.start_ea, func.end_ea):
    d = idc.GetDisasm(ea)
    if "6501B0" in d or "5D8D30" in d or "CAE2280" in d:
        call_hits.append("0x%X  %s" % (ea, d))
res["special_calls"] = call_hits

print(json.dumps(res, indent=1))
