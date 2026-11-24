import ida_hexrays, json, os
outdir = r"C:\work\gs_imgui\analysis\queries\sidebar_bg_2026-11-24"
res = {}
for name, ea in {"635DC0": 0x7FF88C635DC0, "8A3D90": 0x7FF88C8A3D90,
                 "8A4380": 0x7FF88C8A4380, "89C5D0": 0x7FF88C89C5D0}.items():
    try:
        res[name] = str(ida_hexrays.decompile(ea))
    except Exception as e:
        res[name] = "FAIL %s" % e
with open(os.path.join(outdir, "10_635DC0.json"), "w", encoding="utf-8") as fh:
    json.dump(res, fh, indent=1, ensure_ascii=False)
print("ok")
