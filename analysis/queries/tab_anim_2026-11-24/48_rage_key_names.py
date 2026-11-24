import idc, json

res = {}
for nm in ["aRageActiveWeap_2", "aRageActiveWeap_1", "aRageActiveWeap_0", "aRageActiveWeap"]:
    ea = idc.get_name_ea_simple(nm)
    s = None
    if ea != idc.BADADDR:
        try:
            raw = idc.get_strlit_contents(ea, -1, idc.STRTYPE_C)
            s = raw.decode("ascii", "replace") if raw else None
        except Exception:
            pass
    res[nm] = {"ea": ("0x%X" % ea) if ea != idc.BADADDR else None, "str": s}
print(json.dumps(res, indent=1))
