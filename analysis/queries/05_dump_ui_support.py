"""Dump supporting GUI framework functions around the main menu paint path."""

import json
import os

import ida_funcs
import ida_hexrays
import ida_nalt
import idautils

OUT_DIR = r"C:\work\gs_imgui\analysis\evidence\pseudo"

TARGETS = [
    0x7FF88C816200,
    0x7FF88C7B2A10,
    0x7FF88C7B2EE0,
    0x7FF88C8A2AF0,
    0x7FF88C8A3130,
    0x7FF88C8A38E0,
    0x7FF88C8A27B0,
    0x7FF88C7BB3F0,
    0x7FF88C8A6710,
    0x7FF88C63A830,
    0x7FF88C80A7E0,
    0x7FF88C8199A0,
    0x7FF88C819C60,
    0x7FF88C819CA0,
    0x7FF88C819CE0,
    0x7FF88C819D10,
    0x7FF88C75E320,
    0x7FF88C75E3C0,
    0x7FF88C69F2B0,
    0x7FF88C895980,
    0x7FF88C8959B0,
    0x7FF88C6C9AA0,
    0x7FF88C635DC0,
    0x7FF88C6689B0,
    0x7FF88C7B3670,
    0x7FF88C7B36C0,
    0x7FF88C7B3710,
    0x7FF88C7B0AC0,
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
        fh.write(f"// callees: {sorted(set(callees))}\n\n")
        fh.write(pseudo)
    summary.append({
        "ea": hex(func.start_ea),
        "name": name,
        "end": hex(func.end_ea),
        "size": func.end_ea - func.start_ea,
        "callers": callers,
        "callee_count": len(set(callees)),
        "pseudo_len": len(pseudo),
        "path": path,
        "error": error,
    })

print(json.dumps({"imagebase": hex(ida_nalt.get_imagebase()), "functions": summary}, ensure_ascii=False))
