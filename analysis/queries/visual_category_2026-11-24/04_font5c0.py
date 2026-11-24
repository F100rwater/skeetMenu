import ida_hexrays, json, os
outdir = r"C:\work\gs_imgui\analysis\queries\visual_category_2026-11-24"
res = {}
for name, ea in {"87B5C0": 0x7FF88C87B5C0, "87A7B0": 0x7FF88C87A7B0}.items():
    try:
        res[name] = str(ida_hexrays.decompile(ea))[:12000]
    except Exception as e:
        res[name] = "FAIL %s" % e
with open(os.path.join(outdir, "04_font5c0.json"), "w", encoding="utf-8") as fh:
    json.dump(res, fh, indent=1, ensure_ascii=False)
print("ok")
