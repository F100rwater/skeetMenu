import ida_hexrays, ida_bytes, idc, idautils, ida_ua, struct, json, os
BASE = 0x7FF88C000000
outdir = r"C:\work\gs_imgui\analysis\queries\keybind_2026-11-24"
res = {"consts": {}, "disasm_7AF320": []}
for name, ea in {"A69F70": 0x7FF88CA69F70, "A7D620": 0x7FF88CA7D620,
                 "A771C0": 0x7FF88CA771C0, "A69F60": 0x7FF88CA69F60}.items():
    raw = ida_bytes.get_dword(ea)
    f = struct.unpack("<f", struct.pack("<I", raw))[0]
    res["consts"][name] = {"u32": "0x%X" % raw, "f32": f}
# disassemble 7AF320 fully
start = 0x7FF88C7AF320
end = 0x7FF88C7AF600
for ea in idautils.Heads(start, end):
    d = idc.GetDisasm(ea)
    res["disasm_7AF320"].append("0x%X  %s" % (ea, d))
with open(os.path.join(outdir, "04_more.json"), "w", encoding="utf-8") as f:
    json.dump(res, f, indent=1, ensure_ascii=False)
print("ok")
