import idc, idautils, ida_hexrays, ida_funcs, json

def dec(ea):
    try:
        return str(ida_hexrays.decompile(ea))
    except Exception as e:
        return "DECOMPILE FAIL: %s" % e

res = {}
for nm, ea in {
    "sub_6AFA90": 0x7FF88C6AFA90,
    "sub_7A17C0": 0x7FF88C7A17C0,
    "sub_7D6900": 0x7FF88C7D6900,
    "sub_7B3380": 0x7FF88C7B3380,
    "sub_7B3670": 0x7FF88C7B3670,
    "sub_7B36C0": 0x7FF88C7B36C0,
    "sub_7B2A10": 0x7FF88C7B2A10,
}.items():
    res[nm] = dec(ea)
for nm, ea in {"xrefs_7B3670": 0x7FF88C7B3670, "xrefs_7B36C0": 0x7FF88C7B36C0, "xrefs_7B3380": 0x7FF88C7B3380}.items():
    res[nm] = ["0x%X %s" % (x.frm, idc.GetDisasm(x.frm)) for x in idautils.XrefsTo(ea)]
print(json.dumps(res, indent=1, ensure_ascii=False))
