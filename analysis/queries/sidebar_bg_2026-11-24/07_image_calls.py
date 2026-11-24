import idc, idautils, ida_ua, ida_hexrays, json, os
outdir = r"C:\work\gs_imgui\analysis\queries\sidebar_bg_2026-11-24"
res = {"callers": [], "decomp": {}}
def decomp(ea, lim=15000):
    try:
        return str(ida_hexrays.decompile(ea))[:lim]
    except Exception as e:
        return "FAIL %s" % e
res["decomp"]["8A4E30"] = decomp(0x7FF88C8A4E30)
res["decomp"]["8A4550"] = decomp(0x7FF88C8A4550)
targets = {0x7FF88C8A4E30: "8A4E30", 0x7FF88C8A4550: "8A4550"}
for ea in idautils.Heads(0x7FF88C400000, 0x7FF88CF00000):
    insn = ida_ua.insn_t()
    if ida_ua.decode_insn(insn, ea) == 0:
        continue
    if not idc.GetDisasm(ea).startswith("call"):
        continue
    tgt = None
    for op in insn.ops:
        if op.type == ida_ua.o_near:
            tgt = op.addr
    if tgt in targets:
        f = idc.get_func_attr(ea, idc.FUNCATTR_START)
        ctx = []
        prev = ea
        for _ in range(14):
            prev = idc.prev_head(prev)
            if prev == idc.BADADDR: break
            ctx.append("0x%X  %s" % (prev, idc.GetDisasm(prev)))
        res["callers"].append({"call": "0x%X" % ea, "func": "0x%X" % f,
                               "target": targets[tgt], "ctx": list(reversed(ctx))})
with open(os.path.join(outdir, "07_image_calls.json"), "w", encoding="utf-8") as fh:
    json.dump(res, fh, indent=1, ensure_ascii=False)
print(len(res["callers"]))
