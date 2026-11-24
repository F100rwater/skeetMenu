import idc, ida_bytes, struct, idautils, json

res = {"consts": {}}
for name, ea in {
    "CA771CC": 0x7FF88CA771CC,
    "CACAC7C": 0x7FF88CACAC7C,
    "CACAC90": 0x7FF88CACAC90,
    "CACAD44": 0x7FF88CACAD44,
    "CA7BBE0": 0x7FF88CA7BBE0,
    "CA771FC": 0x7FF88CA771FC,
    "CA69F84": 0x7FF88CA69F84,
    "CACAD00": 0x7FF88CACAD00,
}.items():
    raw = ida_bytes.get_dword(ea)
    res["consts"][name] = {"f32": struct.unpack("<f", struct.pack("<I", raw))[0], "u32": "0x%X" % raw}
res["61b0"] = []
for ea in idautils.Heads(0x7FF88C7C61A0, 0x7FF88C7C6300):
    res["61b0"].append("0x%X  %s" % (ea, idc.GetDisasm(ea)))
res["hpbar"] = []
for ea in idautils.Heads(0x7FF88C82FF80, 0x7FF88C830180):
    res["hpbar"].append("0x%X  %s" % (ea, idc.GetDisasm(ea)))
print(json.dumps(res, indent=1))
