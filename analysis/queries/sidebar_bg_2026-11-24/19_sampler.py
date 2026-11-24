import idautils, idc, ida_name, ida_idaapi, ida_hexrays, json, os
outdir = r"C:\work\gs_imgui\analysis\queries\sidebar_bg_2026-11-24"
res = {"imports": [], "funcs": {}}
def decomp(ea, lim=30000):
    try:
        return str(ida_hexrays.decompile(ea))[:lim]
    except Exception as e:
        return "FAIL %s" % e
names = ["CreateSamplerState", "D3D11CreateDeviceAndSwapChain"]
addrs = []
for n in names:
    for prefix in ("", "__imp_", "_imp__"):
        ea = ida_name.get_name_ea(ida_idaapi.BADADDR, prefix + n)
        if ea != ida_idaapi.BADADDR:
            addrs.append((ea, prefix + n))
for ea, name in addrs:
    res["imports"].append({"ea": "0x%X" % ea, "name": name})
    for x in idautils.XrefsTo(ea):
        f = idc.get_func_attr(x.frm, idc.FUNCATTR_START)
        if f != idc.BADADDR:
            res["funcs"]["0x%X" % f] = decomp(f)
with open(os.path.join(outdir, "19_sampler.json"), "w", encoding="utf-8") as fh:
    json.dump(res, fh, indent=1, ensure_ascii=False)
print(json.dumps(res["imports"], indent=1))
