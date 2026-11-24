import idc, idautils, ida_funcs, ida_ua, json

start, end = 0x7FF88C82B830, 0x7FF88C82C551
targets = {
    0x7FF88C82C7C0: "prefix_bool",
    0x7FF88C82C8A0: "prefix_int",
    0x7FF88C82C980: "prefix_multi",
    0x7FF88C82CA60: "global_bool",
    0x7FF88C82CB10: "global_int",
}
res = []
for ea in idautils.Heads(start, end):
    insn = ida_ua.insn_t()
    if ida_ua.decode_insn(insn, ea) == 0:
        continue
    d = idc.GetDisasm(ea)
    if not d.startswith("call"):
        continue
    # resolve direct call target
    tgt = None
    for op in insn.ops:
        if op.type == ida_ua.o_near:
            tgt = op.addr
    if tgt not in targets:
        continue
    # find key: scan back for lea rdx, ...
    key = None
    prev = ea
    for _ in range(12):
        prev = idc.prev_head(prev)
        if prev == idc.BADADDR:
            break
        pd = idc.GetDisasm(prev)
        if pd.startswith("lea") and "rdx" in pd:
            for op2 in ida_ua.insn_t().ops:
                pass
            insn2 = ida_ua.insn_t()
            if ida_ua.decode_insn(insn2, prev):
                for op in insn2.ops:
                    if op.type == ida_ua.o_mem:
                        b = idc.get_bytes(op.addr, 1)
                        try:
                            s = idc.get_strlit_contents(op.addr, -1, idc.STRTYPE_C)
                            if s:
                                key = s.decode("ascii", "replace")
                        except Exception:
                            pass
            break
    res.append({"call": "0x%X" % ea, "kind": targets[tgt], "key": key})
print(json.dumps(res, indent=1))
