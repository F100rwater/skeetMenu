import ida_hexrays, ida_bytes, ida_name, ida_idaapi, struct, json, os
BASE = 0x7FF88C000000
outdir = r"C:\work\gs_imgui\analysis\queries\keybind_2026-11-24"
consts = {
    "ACAD24": 0x7FF88CACAD24,
    "ACAD0C": 0x7FF88CACAD0C,
    "A69FA0": 0x7FF88CA69FA0,
    "A771BC": 0x7FF88CA771BC,
    "ACAC94": 0x7FF88CACAC94,
    "X": 0x7FF88CACACB8,  # placeholder, resolved below by name lookup
    "A57BA4": 0x7FF88CA57BA4,
    "A771FC": 0x7FF88CA771FC,
    "AE22F8": 0x7FF88CAE22F8,
}
res = {"consts": {}, "funcs": {}}
# resolve the symbol literally named X
try:
    ea = ida_name.get_name_ea(ida_idaapi.BADADDR, "X")
    res["X_ea"] = "0x%X" % ea if ea != ida_idaapi.BADADDR else None
    if ea != ida_idaapi.BADADDR:
        consts["X"] = ea
except Exception as e:
    res["X_ea"] = "FAIL %s" % e
for k, ea in consts.items():
    try:
        raw = ida_bytes.get_dword(ea)
        f = struct.unpack("<f", struct.pack("<I", raw))[0]
        res["consts"][k] = {"ea": "0x%X" % ea, "u32": "0x%X" % raw, "f32": f,
                            "i32": struct.unpack("<i", struct.pack("<I", raw))[0]}
    except Exception as e:
        res["consts"][k] = "FAIL %s" % e
funcs = {"7CC3F0": 0x7FF88C7CC3F0, "7B3670": 0x7FF88C7B3670,
         "7B36C0": 0x7FF88C7B36C0, "7B3710": 0x7FF88C7B3710,
         "7B33C0": 0x7FF88C7B33C0, "7AF270": 0x7FF88C7AF270,
         "7AF0B0": 0x7FF88C7AF0B0, "7AF0D0": 0x7FF88C7AF0D0}
for name, ea in funcs.items():
    try:
        res["funcs"][name] = str(ida_hexrays.decompile(ea))
    except Exception as e:
        res["funcs"][name] = "FAIL %s" % e
with open(os.path.join(outdir, "02_consts_rows.json"), "w", encoding="utf-8") as f:
    json.dump(res, f, indent=1, ensure_ascii=False)
print("ok")
