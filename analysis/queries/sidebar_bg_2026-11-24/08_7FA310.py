import ida_hexrays, json, os
outdir = r"C:\work\gs_imgui\analysis\queries\sidebar_bg_2026-11-24"
res = {}
for name, ea in {"7FA310": 0x7FF88C7FA310, "8A4550": 0x7FF88C8A4550,
                 "8A4E30": 0x7FF88C8A4E30}.items():
    try:
        res[name] = str(ida_hexrays.decompile(ea))
    except Exception as e:
        res[name] = "FAIL %s" % e
with open(os.path.join(outdir, "08_7FA310.json"), "w", encoding="utf-8") as fh:
    json.dump(res, fh, indent=1, ensure_ascii=False)
print("ok")
