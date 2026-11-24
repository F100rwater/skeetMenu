import idc, idautils, ida_ua, ida_bytes, json
res = {}
start, end = 0x7FF88C7C6100, 0x7FF88C7C6C00
rows = []
for ea in idautils.Heads(start, end):
    d = idc.GetDisasm(ea)
    if "7F9EA0" in d or "7ADE50" in d or "7AD860" in d:
        # context 40 instructions before
        ctx = []
        prev = ea
        for _ in range(40):
            prev = idc.prev_head(prev)
            if prev == idc.BADADDR:
                break
            ctx.append("0x%X  %s" % (prev, idc.GetDisasm(prev)))
        rows.append({"call": "0x%X  %s" % (ea, d), "ctx": list(reversed(ctx))})
res["calls"] = rows
# entry prologue
pro = []
ea = start
for _ in range(25):
    pro.append("0x%X  %s" % (ea, idc.GetDisasm(ea)))
    ea = idc.next_head(ea)
res["prologue"] = pro
print(json.dumps(res, indent=1))
