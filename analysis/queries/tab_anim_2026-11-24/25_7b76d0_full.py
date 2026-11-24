import idc, idautils, ida_hexrays, ida_funcs, json

res = {}
try:
    txt = str(ida_hexrays.decompile(0x7FF88C7B76D0))
    with open(r"C:\work\gs_imgui\analysis\queries\tab_anim_2026-11-24\7B76D0_full.c", "w", encoding="utf-8") as f:
        f.write(txt)
    res["decompile_len"] = len(txt)
except Exception as e:
    res["decompile_error"] = str(e)

res["disasm"] = []
for ea in idautils.Heads(0x7FF88C7B7D20, 0x7FF88C7B7E20):
    res["disasm"].append("0x%X  %s" % (ea, idc.GetDisasm(ea)))
print(json.dumps(res, indent=1))
