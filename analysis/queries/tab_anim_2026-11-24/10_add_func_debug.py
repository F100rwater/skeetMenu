import idc, ida_funcs, ida_auto, ida_bytes, ida_ua, ida_hexrays, json

ea = 0x7FF88C819DA0
res = {}
res["func_flags"] = ida_funcs.get_func_flags(ea)
res["is_func_tail"] = ida_funcs.is_func_tail(ea)
res["attr_start"] = "0x%X" % idc.get_func_attr(ea, idc.FUNCATTR_START) if idc.get_func_attr(ea, idc.FUNCATTR_START) != idc.BADADDR else "BADADDR"
res["item_size"] = idc.get_item_size(ea)
res["head"] = "0x%X" % idc.get_item_head(ea)
res["prev_head"] = "0x%X" % idc.prev_head(ea)
res["next_head"] = "0x%X" % idc.next_head(ea)
res["runtime_func"] = str(idc.get_bytes(0x7FF88CF36320, 12).hex()) if idc.get_bytes(0x7FF88CF36320, 12) else None

attempts = []
for label, end in [("small", 0x7FF88C819E00), ("min", 0x7FF88C819DA4), ("full", 0x7FF88C82B794)]:
    r = ida_funcs.add_func(ea, end)
    attempts.append([label, "0x%X" % end, bool(r)])
    f = ida_funcs.get_func(ea)
    if f:
        break
res["attempts"] = attempts
f = ida_funcs.get_func(ea)
res["func"] = None if f is None else {"start": "0x%X" % f.start_ea, "end": "0x%X" % f.end_ea}
if f:
    try:
        txt = str(ida_hexrays.decompile(ea))
        res["decompile_head"] = txt[:2500]
    except Exception as e:
        res["decompile_head"] = "FAIL %s" % e
print(json.dumps(res, indent=1, ensure_ascii=False))
