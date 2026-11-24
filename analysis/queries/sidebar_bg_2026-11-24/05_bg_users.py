import idautils, idc, ida_hexrays, ida_ua, json, os
outdir = r"C:\work\gs_imgui\analysis\queries\sidebar_bg_2026-11-24"
res = {"xrefs_8A98F0": [], "funcs": {}}
def decomp(ea, lim=30000):
    try:
        return str(ida_hexrays.decompile(ea))[:lim]
    except Exception as e:
        return "FAIL %s" % e
for x in idautils.XrefsTo(0x7FF88C8A98F0):
    f = idc.get_func_attr(x.frm, idc.FUNCATTR_START)
    res["xrefs_8A98F0"].append({"from": "0x%X" % x.frm, "func": "0x%X" % f, "type": x.type})
    res["funcs"]["0x%X" % f] = decomp(f)
# find functions that reference [reg+184] or [reg+192] near a renderer global
# dump the two dwords around the size for context
with open(os.path.join(outdir, "05_bg_users.json"), "w", encoding="utf-8") as fh:
    json.dump(res, fh, indent=1, ensure_ascii=False)
print(json.dumps(res["xrefs_8A98F0"], indent=1))
