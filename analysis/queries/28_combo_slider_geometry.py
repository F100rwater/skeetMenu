"""Decompile combo/slider/group draw implementations for geometry recovery."""

import json
import os

import ida_funcs
import ida_hexrays

OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
TARGETS = {
    0x7FF88C7CD440: "combo_draw",
    0x7FF88C7CC3F0: "combo_item",
    0x7FF88C7E18A0: "slider_int_draw",
    0x7FF88C7E3BF0: "slider_float_draw",
    0x7FF88C7D6710: "group_draw",
    0x7FF88C7CA740: "text_input",
}

summary = []
os.makedirs(OUT, exist_ok=True)
for ea, note in TARGETS.items():
    func = ida_funcs.get_func(ea)
    name = ida_funcs.get_func_name(ea)
    entry = {"ea": hex(ea), "name": name, "note": note}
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
    path = os.path.join(OUT, f"{name}_{ea:X}.c")
    with open(path, "w", encoding="utf-8") as fh:
        fh.write(pseudo)
    entry["path"] = path
    summary.append(entry)

print(json.dumps(summary, ensure_ascii=False))
