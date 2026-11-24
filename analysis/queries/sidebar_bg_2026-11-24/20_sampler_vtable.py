import idc, idautils, ida_ua, ida_hexrays, json, os
outdir = r"C:\work\gs_imgui\analysis\queries\sidebar_bg_2026-11-24"
res = {"calls": [], "funcs": {}}
def decomp(ea, lim=40000):
    try:
        return str(ida_hexrays.decompile(ea))[:lim]
    except Exception as e:
        return "FAIL %s" % e
for seg in idautils.Segments():
    s = idc.get_segm_start(seg); e = idc.get_segm_end(seg)
    for ea in idautils.Heads(s, e):
        d = idc.GetDisasm(ea)
        if d.startswith("call") and ("+0B8h]" in d or "+0b8h]" in d):
            f = idc.get_func_attr(ea, idc.FUNCATTR_START)
            res["calls"].append({"call": "0x%X" % ea, "func": "0x%X" % f, "disasm": d})
            if f != idc.BADADDR:
                res["funcs"]["0x%X" % f] = decomp(f)
with open(os.path.join(outdir, "20_sampler_vtable.json"), "w", encoding="utf-8") as fh:
    json.dump(res, fh, indent=1, ensure_ascii=False)
print(json.dumps(res["calls"], indent=1))
