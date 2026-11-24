"""Decompile color-config registration/constructors and animation timing helpers."""

import json
import os

import ida_funcs
import ida_hexrays

OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
TARGETS = {
    0x7FF88C5FEBC0: "color_config_add",
    0x7FF88C5FAB80: "color_map_init",
    0x7FF88C5E18F0: "color_object_init",
    0x7FF88C6501B0: "frame_delta_a",
    0x7FF88C895A90: "frame_delta_b",
    0x7FF88C657E70: "frame_delta_c",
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
