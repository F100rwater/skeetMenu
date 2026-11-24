import idautils, idc, ida_hexrays, json, os
outdir = r"C:\work\gs_imgui\analysis\queries\sidebar_bg_2026-11-24"
res = {"found": [], "xrefs": {}, "funcs": {}}
def decomp(ea, lim=40000):
    try:
        return str(ida_hexrays.decompile(ea))[:lim]
    except Exception as e:
        return "FAIL %s" % e
needles = ["text_sampler", "original_sampler"]
for s in idautils.Strings():
    t = str(s)
    if any(n in t for n in needles):
        res["found"].append({"ea": "0x%X" % s.ea, "s": t})
        for x in idautils.XrefsTo(s.ea):
            f = idc.get_func_attr(x.frm, idc.FUNCATTR_START)
            res["xrefs"].setdefault(t, []).append({"from": "0x%X" % x.frm, "func": "0x%X" % f})
            if f != idc.BADADDR:
                res["funcs"]["0x%X" % f] = decomp(f)
with open(os.path.join(outdir, "21_sampler_strings.json"), "w", encoding="utf-8") as fh:
    json.dump(res, fh, indent=1, ensure_ascii=False)
print(json.dumps(res["found"], indent=1))
print(json.dumps(res["xrefs"], indent=1))
