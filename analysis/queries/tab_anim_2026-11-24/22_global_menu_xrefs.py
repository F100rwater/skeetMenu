import idc, idautils, ida_ua, ida_funcs, json

g = 0x7FF88CC5CBC8
res = {"xrefs": []}
funcs = set()
for x in idautils.XrefsTo(g):
    res["xrefs"].append("0x%X type=%d %s" % (x.frm, x.type, idc.GetDisasm(x.frm)))
    f = ida_funcs.get_func(x.frm)
    if f:
        funcs.add(f.start_ea)
res["funcs"] = ["0x%X" % f for f in sorted(funcs)]
res["field_hits"] = {}
for fs in sorted(funcs):
    f = ida_funcs.get_func(fs)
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
        res["field_hits"]["0x%X" % fs] = hits[:30]
print(json.dumps(res, indent=1))
