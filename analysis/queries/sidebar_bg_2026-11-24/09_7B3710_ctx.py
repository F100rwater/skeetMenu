import idc, idautils, json, os
outdir = r"C:\work\gs_imgui\analysis\queries\sidebar_bg_2026-11-24"
res = []
ea = 0x7FF88C7B3C22
prev = ea
ctx = []
for _ in range(50):
    prev = idc.prev_head(prev)
    if prev == idc.BADADDR: break
    ctx.append("0x%X  %s" % (prev, idc.GetDisasm(prev)))
res = list(reversed(ctx))
# also locate the decompiled 7B3710 start of this branch markers
with open(os.path.join(outdir, "09_7B3710_ctx.txt"), "w", encoding="utf-8") as fh:
    fh.write("\n".join(res))
print("\n".join(res[-35:]))
