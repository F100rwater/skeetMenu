import idc, idautils, ida_hexrays, ida_funcs, json

def dec(ea):
    try:
        return str(ida_hexrays.decompile(ea))
    except Exception as e:
        return "DECOMPILE FAIL: %s" % e

res = {}
for nm, ea in {
    "sub_65A4C0": 0x7FF88C65A4C0,
    "sub_82B7A0": 0x7FF88C82B7A0,
    "sub_82B800": 0x7FF88C82B800,
    "sub_819DA0_head": 0x7FF88C819DA0,
}.items():
    res[nm] = dec(ea)

# xrefs to sub_65A4C0 and its callers
res["xrefs_65A4C0"] = ["0x%X %s" % (x.frm, idc.GetDisasm(x.frm)) for x in idautils.XrefsTo(0x7FF88C65A4C0)]
res["xrefs_6501B0"] = ["0x%X %s" % (x.frm, idc.GetDisasm(x.frm)) for x in idautils.XrefsTo(0x7FF88C6501B0)]

print(json.dumps(res, indent=1, ensure_ascii=False))
