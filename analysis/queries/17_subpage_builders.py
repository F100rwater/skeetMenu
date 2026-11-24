"""Decompile per-weapon / per-category sub-page builders called from tabs 0/2/3."""

import json
import os

import ida_funcs
import ida_hexrays

OUT_DIR = r"C:\work\gs_imgui\analysis\evidence\pseudo"

TARGETS = [
    0x7FF88C82FAC0,
    0x7FF88C82D3B0,
    0x7FF88C83AF80,
    0x7FF88C82B830,
    0x7FF88C82C560,
    0x7FF88C82CAD0,
    0x7FF88C82CB80,
    0x7FF88C81E8F0,
    0x7FF88C82FB30,
]

os.makedirs(OUT_DIR, exist_ok=True)
summary = []
for ea in TARGETS:
    func = ida_funcs.get_func(ea)
    name = ida_funcs.get_func_name(ea)
    entry = {"ea": hex(ea), "name": name}
    if func is None:
        entry["error"] = "no function"
        summary.append(entry)
        continue
    entry["size"] = func.end_ea - func.start_ea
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
