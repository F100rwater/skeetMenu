import idc, idautils, ida_ua, json

start, end = 0x7FF88C819DA0, 0x7FF88C82B794
targets = {0x8, 0xC, 0x10, 0x14, 0x44, 0x48, 0x2C, 0x24}
res = {("0x%X" % t): [] for t in targets}
for ea in idautils.Heads(start, end):
    insn = ida_ua.insn_t()
    if ida_ua.decode_insn(insn, ea) == 0:
        continue
    for op in insn.ops:
        if op.type == ida_ua.o_displ and op.addr in targets:
            res["0x%X" % op.addr].append("0x%X  %s" % (ea, idc.GetDisasm(ea)))
            break
print(json.dumps(res, indent=1))
