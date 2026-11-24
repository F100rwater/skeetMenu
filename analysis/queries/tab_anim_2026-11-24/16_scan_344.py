import idc, idautils, ida_ua, ida_funcs, json

hits = []
for seg in idautils.Segments():
    s = idc.get_segm_start(seg)
    e = idc.get_segm_end(seg)
    if e <= 0x7FF88C750000 or s >= 0x7FF88C900000:
        continue
    ea = s
    while ea < e:
        insn = ida_ua.insn_t()
        if ida_ua.decode_insn(insn, ea) == 0:
            ea += 4
            continue
        for op in insn.ops:
            if op.type == ida_ua.o_displ and op.addr == 0x344:
                f = ida_funcs.get_func(ea)
                hits.append("0x%X %s [func 0x%X]" % (ea, idc.GetDisasm(ea), f.start_ea if f else 0))
                break
        ea += insn.size if insn.size else 4
print(json.dumps({"count": len(hits), "hits": hits[:200]}, indent=1))
