import idc, ida_bytes, struct, idautils, json

res = {}
for nm in ["X", "dword_7FF88CA69F88", "dword_7FF88CAE2280", "dword_7FF88CAE22F4", "dword_7FF88CAE22F8"]:
    ea = idc.get_name_ea_simple(nm)
    res[nm] = {"ea": "0x%X" % ea if ea != idc.BADADDR else None}
    if ea != idc.BADADDR:
        raw = ida_bytes.get_dword(ea)
        res[nm]["u32"] = "0x%X" % raw
        res[nm]["f32"] = struct.unpack("<f", struct.pack("<I", raw))[0]
print(json.dumps(res, indent=1))
