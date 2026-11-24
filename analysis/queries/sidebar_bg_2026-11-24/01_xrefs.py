import idautils, idc, ida_hexrays, ida_bytes, ida_funcs, json, os
BASE = 0x7FF88C000000
outdir = r"C:\work\gs_imgui\analysis\queries\sidebar_bg_2026-11-24"
res = {"xrefs": {}}
def decomp(ea, lim=12000):
    try:
        return str(ida_hexrays.decompile(ea))[:lim]
    except Exception as e:
        return "FAIL %s" % e
targets = {
    "background_log": BASE + 0x574A80,
    "NoiseInput": BASE + 0x59BEBF,
    "NOISE_TURB_NONE": BASE + 0x59BF15,
}
seen = set()
for name, ea in targets.items():
    rows = []
    for x in idautils.XrefsTo(ea):
        f = idc.get_func_attr(x.frm, idc.FUNCATTR_START)
        rows.append({"from": "0x%X" % x.frm, "func": "0x%X" % f, "type": x.type})
        if f not in seen:
            seen.add(f)
            res["func_%X" % f] = decomp(f)
    res["xrefs"][name] = rows
with open(os.path.join(outdir, "01_xrefs.json"), "w", encoding="utf-8") as fh:
    json.dump(res, fh, indent=1, ensure_ascii=False)
print(json.dumps(res["xrefs"], indent=1))
