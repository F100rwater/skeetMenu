import ida_hexrays, json, os
outdir = r"C:\work\gs_imgui\analysis\queries\sidebar_bg_2026-11-24"
res = {}
for name, ea in {"89D7C0": 0x7FF88C89D7C0, "89D270": 0x7FF88C89D270,
                 "8AA080": 0x7FF88C8AA080, "8A5660": 0x7FF88C8A5660}.items():
    try:
        res[name] = str(ida_hexrays.decompile(ea))[:8000]
    except Exception as e:
        res[name] = "FAIL %s" % e
with open(os.path.join(outdir, "11_rect_draw.json"), "w", encoding="utf-8") as fh:
    json.dump(res, fh, indent=1, ensure_ascii=False)
print("ok")
