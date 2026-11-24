import idautils, idc, ida_hexrays, json, os
outdir = r"C:\work\gs_imgui\analysis\queries\sidebar_bg_2026-11-24"
res = {"xrefs": {}, "funcs": {}}
def decomp(ea, lim=20000):
    try:
        return str(ida_hexrays.decompile(ea))[:lim]
    except Exception as e:
        return "FAIL %s" % e
targets = {
    "background_log": 0x7FF88CAF6080,
    "NoiseInput": 0x7FF88CB1D4BF,
    "NOISE_TURB_NONE": 0x7FF88CB1D515,
}
seen = set()
for name, ea in targets.items():
    rows = []
    for x in idautils.XrefsTo(ea):
        f = idc.get_func_attr(x.frm, idc.FUNCATTR_START)
        rows.append({"from": "0x%X" % x.frm, "func": "0x%X" % f, "type": x.type})
        if f not in seen:
            seen.add(f)
            res["funcs"]["0x%X" % f] = decomp(f)
    res["xrefs"][name] = rows
with open(os.path.join(outdir, "03_xrefs2.json"), "w", encoding="utf-8") as fh:
    json.dump(res, fh, indent=1, ensure_ascii=False)
print(json.dumps(res["xrefs"], indent=1))
