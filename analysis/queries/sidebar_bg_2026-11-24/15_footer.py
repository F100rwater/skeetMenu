import ida_hexrays, json, os
outdir = r"C:\work\gs_imgui\analysis\queries\sidebar_bg_2026-11-24"
res = {}
for name, ea in {"7B6360": 0x7FF88C7B6360, "814F20": 0x7FF88C814F20,
                 "819D10": 0x7FF88C819D10, "819CE0": 0x7FF88C819CE0}.items():
    try:
        s = str(ida_hexrays.decompile(ea))
        res[name] = s[:30000]
    except Exception as e:
        res[name] = "FAIL %s" % e
with open(os.path.join(outdir, "15_footer.json"), "w", encoding="utf-8") as fh:
    json.dump(res, fh, indent=1, ensure_ascii=False)
print("ok")
