import idc, idautils, ida_ua, json

start, end = 0x7FF88C82B830, 0x7FF88C82C551
res = []
for ea in idautils.Heads(start, end):
    insn = ida_ua.insn_t()
    if ida_ua.decode_insn(insn, ea) == 0:
        continue
    if not idc.GetDisasm(ea).startswith("call"):
        continue
    tgt = None
    for op in insn.ops:
        if op.type == ida_ua.o_near:
            tgt = op.addr
    if tgt is None:
        continue
    if not (0x7FF88C82C000 <= tgt <= 0x7FF88C82D000):
        continue
    key = None
    prev = ea
    for _ in range(16):
        prev = idc.prev_head(prev)
        if prev == idc.BADADDR:
            break
        insn2 = ida_ua.insn_t()
        if ida_ua.decode_insn(insn2, prev) and idc.GetDisasm(prev).startswith("lea"):
            ops = idc.GetDisasm(prev)
            if "rdx" in ops:
                for op in insn2.ops:
                    if op.type == ida_ua.o_mem:
                        try:
                            s = idc.get_strlit_contents(op.addr, -1, idc.STRTYPE_C)
                            if s:
                                key = s.decode("ascii", "replace")
                        except Exception:
                            pass
                break
    res.append({"ea": "0x%X" % ea, "target": "0x%X" % tgt, "key": key})
print(json.dumps(res, indent=1))
