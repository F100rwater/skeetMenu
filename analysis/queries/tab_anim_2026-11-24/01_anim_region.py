import idc, idautils, ida_bytes, ida_hexrays, json, struct

BASE = 0x7FF88C000000

def disasm_range(start, end):
    lines = []
    for ea in idautils.Heads(start, end):
        lines.append("0x%X  %s" % (ea, idc.GetDisasm(ea)))
    return "\n".join(lines)

consts = {}
for name, ea in {
    "CAE2280": 0x7FF88CAE2280,
    "CA9016C": 0x7FF88CA9016C,
    "CA57BA4": 0x7FF88CA57BA4,
    "CA69F60": 0x7FF88CA69F60,
    "CAE22E4": 0x7FF88CAE22E4,
    "CA771FC": 0x7FF88CA771FC,
    "CA69F90": 0x7FF88CA69F90,
    "CAE2304": 0x7FF88CAE2304,
}.items():
    raw = ida_bytes.get_dword(ea)
    consts[name] = {
        "ea": "0x%X" % ea,
        "f32": struct.unpack("<f", struct.pack("<I", raw))[0],
        "u32": "0x%X" % raw,
    }

res = {}
res["consts"] = consts
res["anim_update_disasm"] = disasm_range(0x7FF88C80EE3F, 0x7FF88C80F340)

def dec(ea):
    try:
        return str(ida_hexrays.decompile(ea))
    except Exception as e:
        return "DECOMPILE FAIL: %s" % e

for nm, ea in {
    "sub_6501B0": 0x7FF88C6501B0,
    "sub_5D8D30": 0x7FF88C5D8D30,
    "sub_7AA260": 0x7FF88C7AA260,
    "sub_5E8060": 0x7FF88C5E8060,
    "sub_8731E0": 0x7FF88C8731E0,
    "sub_82B800": 0x7FF88C82B800,
    "sub_82B7A0": 0x7FF88C82B7A0,
}.items():
    res[nm] = dec(ea)

print(json.dumps(res, indent=1, ensure_ascii=False))
