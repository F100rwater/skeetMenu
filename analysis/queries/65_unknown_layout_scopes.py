"""Decompile the two non-widget callers of 7B3710 to identify root layouts."""

import json
import os

import ida_funcs
import ida_hexrays

OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
out = []
for ea, note in {0x7FF88C7B0020: "layout_scope_caller_a", 0x7FF88C872440: "layout_scope_caller_b"}.items():
    func = ida_funcs.get_func(ea)
    name = ida_funcs.get_func_name(ea)
    entry = {"ea": hex(ea), "name": name, "note": note,
             "size": func.end_ea - func.start_ea if func else None}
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
    out.append(entry)
print(json.dumps(out, ensure_ascii=False, indent=1))
