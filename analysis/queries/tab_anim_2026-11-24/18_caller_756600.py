import idc, idautils, ida_hexrays, ida_funcs, json

def dec(ea):
    try:
        return str(ida_hexrays.decompile(ea))
    except Exception as e:
        return "FAIL %s" % e

res = {"sub_756600": dec(0x7FF88C756600)}
# find nearby dispatchers that may pass the same object: xrefs to 756600
res["xrefs_756600"] = ["0x%X %s" % (x.frm, idc.GetDisasm(x.frm)) for x in idautils.XrefsTo(0x7FF88C756600)]
print(json.dumps(res, indent=1, ensure_ascii=False))
