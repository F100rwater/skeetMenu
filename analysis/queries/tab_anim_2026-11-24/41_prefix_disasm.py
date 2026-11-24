import idc, idautils, ida_bytes, json

res = {}
res["disasm"] = []
for ea in idautils.Heads(0x7FF88C82C5A0, 0x7FF88C82C6D0):
    line = "0x%X  %s" % (ea, idc.GetDisasm(ea))
    # annotate any data refs
    for x in idautils.DataRefsFrom(ea):
        try:
            s = idc.get_strlit_contents(x, -1, idc.STRTYPE_C)
            if s:
                line += "   ; \"%s\"" % s.decode("ascii", "replace")
        except Exception:
            pass
    res["disasm"].append(line)
# resolve named strings
for nm in ["aRage", "aAs_1", "aSsg", "aAwp", "aR8", "aDeagle", "aPistol", "aZeus"]:
    ea = idc.get_name_ea_simple(nm)
    s = None
    if ea != idc.BADADDR:
        try:
            raw = idc.get_strlit_contents(ea, -1, idc.STRTYPE_C)
            s = raw.decode("ascii", "replace") if raw else None
        except Exception:
            pass
    res[nm] = {"ea": ("0x%X" % ea) if ea != idc.BADADDR else None, "str": s}
print(json.dumps(res, indent=1, ensure_ascii=False))
