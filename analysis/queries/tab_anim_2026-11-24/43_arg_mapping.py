import idc, idautils, ida_funcs, json

res = {}
# 7B76D0 prologue
rows = []
for ea in idautils.Heads(0x7FF88C7B76D0, 0x7FF88C7B77B0):
    rows.append("0x%X  %s" % (ea, idc.GetDisasm(ea)))
res["7B76D0_prologue"] = rows

# calls to 7B76D0 inside 82D3B0 / 82B830
for nm, start, end in [("82D3B0", 0x7FF88C82D3B0, 0x7FF88C82FAAB),
                       ("82B830", 0x7FF88C82B830, 0x7FF88C82C550)]:
    calls = []
    for ea in idautils.Heads(start, end):
        if idc.GetDisasm(ea).find("7B76D0") != -1 and idc.print_insn_mnem(ea) == "call":
            ctx = []
            for e2 in idautils.Heads(ea - 0x40, ea + 4):
                ctx.append("0x%X  %s" % (e2, idc.GetDisasm(e2)))
            calls.append(ctx)
    res[nm + "_calls"] = calls
print(json.dumps(res, indent=1))
