import idautils, idc, ida_hexrays, json, os
outdir = r"C:\work\gs_imgui\analysis\queries\sidebar_bg_2026-11-24"
res = {"xrefs": {}, "funcs": {}}
def decomp(ea, lim=40000):
    try:
        return str(ida_hexrays.decompile(ea))[:lim]
    except Exception as e:
        return "FAIL %s" % e
targets = {"ACAD7C": 0x7FF88CACAD7C, "ACAD80": 0x7FF88CACAD80,
           "ACAD6C": 0x7FF88CACAD6C, "ACAD08": 0x7FF88CACAD08,
           "A8F54C": 0x7FF88CA8F54C}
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
with open(os.path.join(outdir, "17_footer_xrefs.json"), "w", encoding="utf-8") as fh:
    json.dump(res, fh, indent=1, ensure_ascii=False)
print(json.dumps(res["xrefs"], indent=1))
