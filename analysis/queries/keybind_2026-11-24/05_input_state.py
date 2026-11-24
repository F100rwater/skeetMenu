import idc, idautils, ida_ua, json, os
outdir = r"C:\work\gs_imgui\analysis\queries\keybind_2026-11-24"
res = []
for seg in idautils.Segments():
    s = idc.get_segm_start(seg); e = idc.get_segm_end(seg)
    for ea in idautils.Heads(s, e):
        d = idc.GetDisasm(ea)
        if ("+124h]" in d or "+17Ch]" in d) and ("mov" in d or "or" in d or "and" in d or "xor" in d or "add" in d or "sub" in d):
            res.append("0x%X  %s" % (ea, d))
with open(os.path.join(outdir, "05_input_state.txt"), "w", encoding="utf-8") as f:
    f.write("\n".join(res))
print(len(res))
