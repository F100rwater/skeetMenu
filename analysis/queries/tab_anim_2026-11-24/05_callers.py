import idc, idautils, ida_hexrays, json

def dec(ea):
    try:
        return str(ida_hexrays.decompile(ea))
    except Exception as e:
        return "DECOMPILE FAIL: %s" % e

res = {}
res["xrefs_80D290"] = ["0x%X %s" % (x.frm, idc.GetDisasm(x.frm)) for x in idautils.XrefsTo(0x7FF88C80D290)]
for nm, ea in {"sub_7B6360": 0x7FF88C7B6360, "sub_82B830": 0x7FF88C82B830, "sub_82C560": 0x7FF88C82C560}.items():
    res[nm] = dec(ea)
print(json.dumps(res, indent=1, ensure_ascii=False))
