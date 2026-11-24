import idc, idautils, ida_ua, json

start, end = 0x7FF88C819DA0, 0x7FF88C82B794
targets = {0x70: [], 0x74: [], 0x20: [], 0x24: [], 0x58: [], 0x5C: []}
for ea in idautils.Heads(start, end):
    insn = ida_ua.insn_t()
    if ida_ua.decode_insn(insn, ea) == 0:
        continue
    for op in insn.ops:
        if op.type == ida_ua.o_displ and op.addr in targets:
            targets[op.addr].append("0x%X  %s" % (ea, idc.GetDisasm(ea)))
            break
res = {("0x%X" % k): v for k, v in targets.items()}
print(json.dumps(res, indent=1))
