"""Decompile the per-weapon/per-category config key builders."""

import json
import os

import ida_funcs
import ida_hexrays

OUT_DIR = r"C:\work\gs_imgui\analysis\evidence\pseudo"
TARGETS = [0x7FF88C82CBC0, 0x7FF88C82D0A0, 0x7FF88C82B7A0, 0x7FF88C82B800, 0x7FF88C82FAC0, 0x7FF88C83AF80]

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
