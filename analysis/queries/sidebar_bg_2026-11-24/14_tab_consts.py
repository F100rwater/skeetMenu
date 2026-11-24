import ida_bytes, struct, json, os
outdir = r"C:\work\gs_imgui\analysis\queries\sidebar_bg_2026-11-24"
res = {}
for name, ea in {"ACAC98": 0x7FF88CACAC98, "ACAD00": 0x7FF88CACAD00,
                 "A771A8": 0x7FF88CA771A8, "A771DC": 0x7FF88CA771DC,
                 "ACAD74": 0x7FF88CACAD74, "ACAD04": 0x7FF88CACAD04,
                 "ACAC80": 0x7FF88CACAC80, "A69F68": 0x7FF88CA69F68,
                 "A69F70": 0x7FF88CA69F70, "A8C858": 0x7FF88CA8C858}.items():
    raw = ida_bytes.get_dword(ea)
    f = struct.unpack("<f", struct.pack("<I", raw))[0]
    res[name] = {"u32": "0x%X" % raw, "f32": f, "i32": struct.unpack("<i", struct.pack("<I", raw))[0]}
print(json.dumps(res, indent=1))
