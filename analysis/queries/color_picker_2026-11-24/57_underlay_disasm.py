import idc, idautils, ida_ua, ida_bytes, struct, json

ranges = [(0x7FF88C7C62F0,0x7FF88C7C64C8),(0x7FF88C7C6500,0x7FF88C7C65F0),
          (0x7FF88C7C6660,0x7FF88C7C6760),(0x7FF88C7C67F0,0x7FF88C7C68F0),
          (0x7FF88C7C6900,0x7FF88C7C69D0)]
res = {}
for i,(s,e) in enumerate(ranges):
    rows=[]
    for ea in idautils.Heads(s,e):
        line = idc.GetDisasm(ea)
        insp = ida_ua.insn_t()
        ida_ua.decode_insn(insp, ea)
        for op in insp.ops:
            if op.type == ida_ua.o_mem and "cs:" in line:
                try:
                    raw = ida_bytes.get_dword(op.addr)
                    f = struct.unpack("<f", struct.pack("<I", raw))[0]
                    line += "   ; %s f32=%g u32=0x%X" % (idc.get_name(op.addr) or "", f, raw)
                except Exception:
                    pass
        rows.append("0x%X  %s" % (ea, line))
    res["r%d"%i]=rows
print(json.dumps(res, indent=1))
