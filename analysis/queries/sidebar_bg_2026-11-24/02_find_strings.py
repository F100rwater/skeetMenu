import idautils, idc, ida_idaapi, ida_bytes, json, os
outdir = r"C:\work\gs_imgui\analysis\queries\sidebar_bg_2026-11-24"
res = {"found": []}
needles = ["background texture loaded", "NoiseInput", "NOISE_TURB_NONE"]
for s in idautils.Strings():
    t = str(s)
    for n in needles:
        if n in t:
            res["found"].append({"needle": n, "ea": "0x%X" % s.ea, "s": t})
with open(os.path.join(outdir, "02_find_strings.json"), "w", encoding="utf-8") as fh:
    json.dump(res, fh, indent=1, ensure_ascii=False)
print(json.dumps(res, indent=1, ensure_ascii=False))
