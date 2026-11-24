import idc, idautils, ida_ua, json
res = {"calls": [], "func": None}
f = idc.get_func_attr(0x7FF88C7C6100, idc.FUNCATTR_START)
fe = idc.get_func_attr(0x7FF88C7C6100, idc.FUNCATTR_END)
res["func"] = ["0x%X" % f, "0x%X" % fe]
targets = {}
for rva in (0x7FF88C7F9EA0, 0x7FF88C7ADE50, 0x7FF88C7AD860, 0x7FF88C7F55C0):
    targets[rva] = "0x%X" % rva
for ea in idautils.Heads(f, fe):
    insn = ida_ua.insn_t()
    if ida_ua.decode_insn(insn, ea) == 0:
        continue
    d = idc.GetDisasm(ea)
    if not d.startswith("call"):
        continue
    tgt = None
    for op in insn.ops:
        if op.type == ida_ua.o_near:
            tgt = op.addr
    if tgt in targets:
        ctx = []
        prev = ea
        for _ in range(30):
            prev = idc.prev_head(prev)
            if prev == idc.BADADDR:
                break
            ctx.append("0x%X  %s" % (prev, idc.GetDisasm(prev)))
        res["calls"].append({"call": "0x%X  %s" % (ea, d), "ctx": list(reversed(ctx))})
print(json.dumps(res, indent=1))
