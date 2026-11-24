"""Dump pseudocode for menu visibility, config registration and frame hooks."""

import json
import os

import ida_funcs
import ida_hexrays
import ida_nalt
import idautils

OUT_DIR = r"C:\work\gs_imgui\analysis\evidence\pseudo"

TARGETS = [
    0x7FF88C816140,  # menu visibility getter
    0x7FF88C8161A0,
    0x7FF88C816290,  # input state getter
    0x7FF88C8162F0,  # menu visibility setter
    0x7FF88C75D9D0,  # toggle wrapper
    0x7FF88C5B07A0,  # menu config registration
    0x7FF88C5B0AF0,  # menu config registration 2
    0x7FF88C5C1910,  # menu config registration 3
    0x7FF88C5BF330,  # MenuColor user
    0x7FF88C80D290,  # reads menu_tab_anim_speed
    0x7FF88C80F380,
    0x7FF88C811810,
    0x7FF88C812DC0,
    0x7FF88C814530,
    0x7FF88C973F60,  # vis_apply_mainmenu consumer
    0x7FF88C8A2870,  # world panel draw
    0x7FF88C8A3CC0,
    0x7FF88C8A8A00,
    0x7FF88C8A9F60,
    0x7FF88C89ABF0,
    0x7FF88C75B8E0,  # frame begin
    0x7FF88C75D140,
    0x7FF88C75C800,  # frame end
    0x7FF88C75BFA0,  # RTV creation
    0x7FF88C635DC0,  # GUI root getter
    0x7FF88C6689B0,  # input singleton getter
    0x7FF88C82FB30,  # huge UI config/labels
    0x7FF88C67B560,
]

os.makedirs(OUT_DIR, exist_ok=True)

summary = []
for ea in TARGETS:
    func = ida_funcs.get_func(ea)
    if func is None:
        summary.append({"ea": hex(ea), "error": "no function"})
        continue
    name = ida_funcs.get_func_name(func.start_ea)
    callers = sorted({hex(x.frm) for x in idautils.XrefsTo(func.start_ea, 0)})
    callees = []
    for item in idautils.FuncItems(func.start_ea):
        for xr in idautils.XrefsFrom(item, 0):
            target = ida_funcs.get_func(xr.to)
            if target and target.start_ea != func.start_ea:
                callees.append(hex(target.start_ea))
    callees = sorted(set(callees))
    try:
        pseudo = str(ida_hexrays.decompile(func.start_ea))
        error = None
    except Exception as exc:
        pseudo = f"// DECOMPILE FAILED: {exc}\n"
        error = str(exc)
    path = os.path.join(OUT_DIR, f"{name}_{ea:X}.c")
    with open(path, "w", encoding="utf-8") as fh:
        fh.write(f"// address: {hex(func.start_ea)}\n")
        fh.write(f"// name: {name}\n")
        fh.write(f"// callers: {callers}\n")
        fh.write(f"// callees: {callees}\n\n")
        fh.write(pseudo)
    summary.append({
        "ea": hex(func.start_ea),
        "name": name,
        "end": hex(func.end_ea),
        "size": func.end_ea - func.start_ea,
        "callers": callers,
        "callee_count": len(callees),
        "pseudo_len": len(pseudo),
        "path": path,
        "error": error,
    })

print(json.dumps({"imagebase": hex(ida_nalt.get_imagebase()), "functions": summary}, ensure_ascii=False))
