import idc, idautils, ida_hexrays, ida_funcs, ida_ua, json

res = {"strings": {}, "calls": []}
want = [
    "vis_enemy_hpbar_color1", "vis_enemy_hpbar_color2", "vis_enemy_hpbar_color3",
    "vis_team_hpbar_color1", "vis_team_hpbar_color2", "vis_team_hpbar_color3",
]
# find strings by exact content
strmap = {}
for s in idautils.Strings():
    try:
        txt = str(s)
    except Exception:
        continue
    if txt in want:
        strmap[txt] = s.ea
        res["strings"][txt] = "0x%X" % s.ea
res["xrefs"] = {}
for txt, ea in strmap.items():
    rows = []
    for x in idautils.XrefsTo(ea):
        rows.append("0x%X %s" % (x.frm, idc.GetDisasm(x.frm)))
    res["xrefs"][txt] = rows

# prologue of 7C6100
res["prologue"] = []
for ea in idautils.Heads(0x7FF88C7C6100, 0x7FF88C7C61C0):
    res["prologue"].append("0x%X  %s" % (ea, idc.GetDisasm(ea)))
print(json.dumps(res, indent=1))
