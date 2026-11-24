import idc, idautils, ida_funcs, ida_ua, ida_bytes, struct, json

CALL = 0x7FF88C7C6100
res = []
for x in idautils.XrefsTo(CALL):
    ea = x.frm
    if idc.print_insn_mnem(ea) != "call":
        continue
    f = ida_funcs.get_func(ea)
    r9 = None
    label = None
    # scan back for r9d and rcx string
    prev = ea
    for _ in range(24):
        prev = idc.prev_head(prev)
        if prev == idc.BADADDR:
            break
        d = " ".join(idc.GetDisasm(prev).split())
        insn = ida_ua.insn_t()
        if ida_ua.decode_insn(insn, prev) == 0:
            continue
        if r9 is None and d.startswith(("mov r9d", "xor r9d")):
            if d.startswith("xor"):
                r9 = 0
            else:
                v = d.split(",", 1)[1].strip()
                try:
                    if v.endswith("h"):
                        v = v[:-1]
                    r9 = int(v, 16)
                    if r9 & 0x80000000:
                        r9 -= 0x100000000
                except Exception:
                    r9 = "REG:" + v
        if label is None and d.startswith("lea rcx"):
            for op in insn.ops:
                if op.type == ida_ua.o_mem:
                    try:
                        s = idc.get_strlit_contents(op.addr, -1, idc.STRTYPE_C)
                        if s:
                            label = s.decode("ascii", "replace")
                    except Exception:
                        pass
        if r9 is not None and label is not None:
            break
    res.append({
        "ea": "0x%X" % ea,
        "func": "0x%X" % (f.start_ea if f else 0),
        "label": label,
        "arg18": r9,
    })
print(json.dumps(res, indent=1))
