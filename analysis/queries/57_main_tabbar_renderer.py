"""Decompile sub_7FF88C899720, which reads every main-tab icon font."""

import json
import os

import ida_funcs
import ida_hexrays

OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
ea = 0x7FF88C899720
func = ida_funcs.get_func(ea)
entry = {"ea": hex(ea), "size": func.end_ea - func.start_ea if func else None}
try:
    pseudo = str(ida_hexrays.decompile(ea))
    entry["error"] = None
except Exception as exc:
    pseudo = f"// DECOMPILE FAILED: {exc}\n"
    entry["error"] = str(exc)
entry["pseudo_len"] = len(pseudo)
path = os.path.join(OUT, f"sub_7FF88C899720_7FF88C899720.c")
open(path, "w", encoding="utf-8").write(pseudo)
entry["path"] = path
print(json.dumps(entry, ensure_ascii=False))
