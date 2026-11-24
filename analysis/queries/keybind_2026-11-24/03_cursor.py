import ida_hexrays, json, os
BASE = 0x7FF88C000000
outdir = r"C:\work\gs_imgui\analysis\queries\keybind_2026-11-24"
res = {}
for name, rva in {"7B1960": "7B1960", "7B33C0": "7B33C0", "7B2C70": "7B2C70",
                  "7AD690": "7AD690", "7B3670": "7B3670"}.items():
    try:
        res[name] = str(ida_hexrays.decompile(BASE + int(rva, 16)))
    except Exception as e:
        res[name] = "FAIL %s" % e
with open(os.path.join(outdir, "03_cursor.json"), "w", encoding="utf-8") as f:
    json.dump(res, f, indent=1, ensure_ascii=False)
print("ok")
