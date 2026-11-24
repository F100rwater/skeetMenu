"""Decompile the rect providers used by sub_7FF88C7D7AD0."""

import json
import os

import ida_funcs
import ida_hexrays

OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
TARGETS = {
    0x7FF88C7D6E70: "rect_provider_a",
    0x7FF88C7D6FB0: "rect_provider_b",
}
summary = []
for ea, note in TARGETS.items():
    func = ida_funcs.get_func(ea)
    name = ida_funcs.get_func_name(ea)
    entry = {"ea": hex(ea), "name": name, "note": note}
    if not func:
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
    open(path, "w", encoding="utf-8").write(pseudo)
    entry["path"] = path
    summary.append(entry)
print(json.dumps(summary, ensure_ascii=False))
