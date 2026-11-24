import idc, ida_bytes, struct, ida_hexrays, json
res = {}
consts = {
    "A771C0": 0x7FF88CA771C0, "A771AC": 0x7FF88CA771AC,
    "ACACC4": 0x7FF88CACACC4, "AE22B0": 0x7FF88CAE22B0,
    "ACACF0": 0x7FF88CACACF0, "AE2290": 0x7FF88CAE2290,
    "A57BA4": 0x7FF88CA57BA4, "A69F88": 0x7FF88CA69F88,
    "A69F90": 0x7FF88CA69F90, "A771A8": 0x7FF88CA771A8,
}
for k, ea in consts.items():
    raw = ida_bytes.get_dword(ea)
    f = struct.unpack("<f", struct.pack("<I", raw))[0]
    res[k] = {"u32": "0x%X" % raw, "f32": f, "i32": struct.unpack("<i", struct.pack("<I", raw))[0]}
try:
    res["7B3380"] = str(ida_hexrays.decompile(0x7FF88C7B3380))[:6000]
except Exception as e:
    res["7B3380"] = "FAIL %s" % e
print(json.dumps(res, indent=1))
