import idc, idautils, ida_ua, ida_bytes, struct, json, os
outdir = r"C:\work\gs_imgui\analysis\queries\sidebar_bg_2026-11-24"
res = []
for ea in idautils.Heads(0x7FF88C7B3B00, 0x7FF88C7B4000):
    line = idc.GetDisasm(ea)
    insp = ida_ua.insn_t()
    ida_ua.decode_insn(insp, ea)
    for op in insp.ops:
        if op.type == ida_ua.o_mem and "cs:" in line:
            try:
                raw = ida_bytes.get_dword(op.addr)
                f = struct.unpack("<f", struct.pack("<I", raw))[0]
                line += "   ; %s f=%g u32=0x%X" % (idc.get_name(op.addr) or "", f, raw)
            except Exception:
                pass
    res.append("0x%X  %s" % (ea, line))
with open(os.path.join(outdir, "12_menu_frame_disasm.txt"), "w", encoding="utf-8") as fh:
    fh.write("\n".join(res))
print(len(res))
