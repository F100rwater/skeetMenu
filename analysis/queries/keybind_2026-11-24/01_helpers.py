import ida_hexrays, ida_bytes, json, os
BASE = 0x7FF88C000000
targets = {
    "7AF320": "7AF320", "7AF200": "7AF200", "7AF2B0": "7AF2B0",
    "7AF0B0": "7AF0B0", "7AF0D0": "7AF0D0",
    "7F5C40": "7F5C40", "7D6320": "7D6320", "6592B0": "6592B0",
    "5CC350": "5CC350", "5CC1D0": "5CC1D0", "5CC2F0": "5CC2F0",
    "58B5D0": "58B5D0", "6C4AA0": "6C4AA0", "6C8EC0": "6C8EC0",
    "7DA1B0": "7DA1B0", "7D9C90": "7D9C90", "7D6FB0": "7D6FB0",
    "7B3710": "7B3710", "7B3670": "7B3670", "7B36C0": "7B36C0",
    "7B33C0": "7B33C0", "7B3380": "7B3380", "7AF2B0b": "7AF2B0",
}
outdir = r"C:\work\gs_imgui\analysis\queries\keybind_2026-11-24"
res = {}
for name, rva in targets.items():
    ea = BASE + int(rva, 16)
    try:
        res[name] = str(ida_hexrays.decompile(ea))
    except Exception as e:
        res[name] = "FAIL %s" % e
with open(os.path.join(outdir, "01_helpers.json"), "w", encoding="utf-8") as f:
    json.dump(res, f, indent=1, ensure_ascii=False)
# strings around the two asc constants used by 7C8CD0
for ea in (0x7FF88CABD1AC, 0x7FF88CABD1A8, 0x7FF88CADDAA8):
    try:
        s = ida_bytes.get_strlit_contents(ea, -1, ida_bytes.STRTYPE_C)
    except Exception as e:
        s = "FAIL %s" % e
    print("%X %r" % (ea, s))
