"""Dump Hex-Rays pseudocode plus caller/callee maps for key GUI functions.

Purely read-only. Writes one .c file per function into analysis/evidence/pseudo
and prints a summary JSON (stdout).
"""

import json
import os

import ida_funcs
import ida_hexrays
import ida_nalt
import idautils

OUT_DIR = r"C:\work\gs_imgui\analysis\evidence\pseudo"

TARGETS = [
    0x7FF88C895AF0,  # renderer init wrapper
    0x7FF88C895BB0,  # renderer core init (fonts, objects)
    0x7FF88C750F00,  # hook installer
    0x7FF88C756600,  # Present detour
    0x7FF88C756D20,  # post-present render init
    0x7FF88C755F80,  # WndProc
    0x7FF88C753F80,  # input/mouse state machine
    0x7FF88C754400,  # per-frame input hooks
    0x7FF88C754230,  # hook helper vtable
    0x7FF88C752DA0,  # CreateMove detour
    0x7FF88C755260,  # CreateMove installer
    0x7FF88C7555F0,  # camera hook installer
    0x7FF88C819DA0,  # config/UI strings owner
    0x7FF88C82FB30,  # UI strings owner
    0x7FF88C59BD40,  # config defaults init
    0x7FF88C82B830,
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
        "callees": callees,
        "pseudo_len": len(pseudo),
        "path": path,
        "error": error,
    })

print(json.dumps({"imagebase": hex(ida_nalt.get_imagebase()), "functions": summary}, ensure_ascii=False))
