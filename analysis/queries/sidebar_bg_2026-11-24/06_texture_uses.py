import idc, idautils, ida_ua, json, os
outdir = r"C:\work\gs_imgui\analysis\queries\sidebar_bg_2026-11-24"
res = []
for seg in idautils.Segments():
    s = idc.get_segm_start(seg); e = idc.get_segm_end(seg)
    for ea in idautils.Heads(s, e):
        d = idc.GetDisasm(ea)
        if ("+0B8h]" in d or "+0C0h]" in d):
            f = idc.get_func_attr(ea, idc.FUNCATTR_START)
            res.append("0x%X  f=0x%X  %s" % (ea, f, d))
with open(os.path.join(outdir, "06_texture_uses.txt"), "w", encoding="utf-8") as fh:
    fh.write("\n".join(res))
print(len(res))
