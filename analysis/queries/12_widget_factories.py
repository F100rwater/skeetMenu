"""Decompile the high-frequency control factory candidates used by the tabs."""

import json
import os

import ida_funcs
import ida_hexrays
import idautils

OUT_DIR = r"C:\work\gs_imgui\analysis\evidence\pseudo"

TARGETS = [
    0x7FF88C7BF2B0,
    0x7FF88C7C8CD0,
    0x7FF88C82CB10,
    0x7FF88C82CA60,
    0x7FF88C5DFB00,
    0x7FF88C5E0EC0,
    0x7FF88C7F5370,
    0x7FF88C7C0A00,
    0x7FF88C7F5BF0,
    0x7FF88C7B76D0,
    0x7FF88C7B9C60,
    0x7FF88C7C08D0,
    0x7FF88C7AEE00,
]

summary = []
os.makedirs(OUT_DIR, exist_ok=True)
for ea in TARGETS:
    func = ida_funcs.get_func(ea)
    name = ida_funcs.get_func_name(ea)
    entry = {"ea": hex(ea), "name": name}
    if func is None:
        entry["error"] = "no function"
        summary.append(entry)
        continue
    entry["size"] = func.end_ea - func.start_ea
    entry["callers"] = sorted({hex(x.frm) for x in idautils.XrefsTo(ea, 0)})[:10]
    try:
        pseudo = str(ida_hexrays.decompile(ea))
        entry["error"] = None
    except Exception as exc:
        pseudo = f"// DECOMPILE FAILED: {exc}\n"
        entry["error"] = str(exc)
    entry["pseudo_len"] = len(pseudo)
    path = os.path.join(OUT_DIR, f"{name}_{ea:X}.c")
    with open(path, "w", encoding="utf-8") as fh:
        fh.write(pseudo)
    entry["path"] = path
    summary.append(entry)

print(json.dumps(summary, ensure_ascii=False))
