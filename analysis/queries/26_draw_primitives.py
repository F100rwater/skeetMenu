"""Decompile the low-level rounded-rect/text draw wrappers used by widgets."""

import json
import os

import ida_funcs
import ida_hexrays

OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
TARGETS = {
    0x7FF88C89D270: "rounded_rect_outline",
    0x7FF88C89DB20: "rounded_rect_fill",
    0x7FF88C89C5D0: "rect_fill",
    0x7FF88C8A0C90: "text_draw",
    0x7FF88C8A2610: "text_measure",
    0x7FF88C8A0C90: "text_draw",
    0x7FF88C7B3710: "layout_begin_frame",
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
