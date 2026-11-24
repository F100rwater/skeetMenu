import idc, idautils, ida_ua, ida_funcs, json

# find functions containing a call to the menu getter
getter = 0x7FF88C6689B0
funcs = set()
for x in idautils.XrefsTo(getter):
    f = ida_funcs.get_func(x.frm)
    if f:
        funcs.add(f.start_ea)

res = {"num_funcs": len(funcs), "hits": {}}
for fs in sorted(funcs):
    f = ida_funcs.get_func(fs)
    if not f:
        continue
    hits = []
    for ea in idautils.Heads(f.start_ea, f.end_ea):
        insn = ida_ua.insn_t()
        if ida_ua.decode_insn(insn, ea) == 0:
            continue
        for op in insn.ops:
            if op.type == ida_ua.o_displ and op.addr in (0xC, 0x10):
                hits.append("0x%X %s" % (ea, idc.GetDisasm(ea)))
                break
    if hits:
        res["hits"]["0x%X" % fs] = hits[:20]
print(json.dumps(res, indent=1))
