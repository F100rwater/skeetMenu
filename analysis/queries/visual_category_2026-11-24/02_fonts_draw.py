import ida_hexrays, os, json
outdir = r"C:\work\gs_imgui\analysis\queries\visual_category_2026-11-24"
res = {}
for name, ea in {"init895BB0": 0x7FF88C895BB0, "font87B1B0": 0x7FF88C87B1B0,
                 "font87AF10": 0x7FF88C87AF10, "glyph87C030": 0x7FF88C87C030,
                 "draw7ADFE0": 0x7FF88C7ADFE0, "draw7AD690": 0x7FF88C7AD690,
                 "measure8A2610": 0x7FF88C8A2610}.items():
    try:
        res[name] = str(ida_hexrays.decompile(ea))
    except Exception as e:
        res[name] = "FAIL %s" % e
for name in ("init895BB0", "font87B1B0", "glyph87C030", "draw7ADFE0"):
    path = os.path.join(outdir, name + ".c")
    with open(path, "w", encoding="utf-8") as fh:
        fh.write(res[name])
print({k: len(v) for k, v in res.items()})
