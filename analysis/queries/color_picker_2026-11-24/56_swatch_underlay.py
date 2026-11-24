import idc, idautils, ida_ua, ida_bytes, struct, ida_hexrays, json

res = {}
targets = {0x7FF88C89D270: "89D270", 0x7FF88C89D7C0: "89D7C0",
           0x7FF88C89DB20: "89DB20", 0x7FF88C7ADE50: "7ADE50",
           0x7FF88C7ADCD0: "7ADCD0", 0x7FF88C7AD860: "7AD860"}
hits = []
for ea in idautils.Heads(0x7FF88C7C6100, 0x7FF88C7C6A00):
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
    if tgt not in targets:
        continue
    ctx = []
    for e2 in idautils.Heads(ea - 0x60, ea + 4):
        line = idc.GetDisasm(e2)
        insp = ida_ua.insn_t()
        ida_ua.decode_insn(insp, e2)
        for op in insp.ops:
            if op.type == ida_ua.o_mem and ("cs:" in line):
                try:
                    raw = ida_bytes.get_dword(op.addr)
                    f = struct.unpack("<f", struct.pack("<I", raw))[0]
                    line += "   ; f32=%g u32=0x%X" % (f, raw)
                except Exception:
                    pass
        ctx.append(line)
    hits.append({"call": "0x%X" % ea, "target": targets[tgt], "ctx": ctx})
res["calls"] = hits

def dec(ea):
    try:
        return str(ida_hexrays.decompile(ea))[:2000]
    except Exception as e:
        return "FAIL %s" % e
res["vec_add"] = dec(0x7FF88C637420)
res["vec_sub"] = dec(0x7FF88C637480)
res["vec2"] = dec(0x7FF88C6306F0)
print(json.dumps(res, indent=1))
