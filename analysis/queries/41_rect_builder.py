"""Decompile sub_7FF88C7F5C40 (rect builder used by color/tab widgets)."""

import json
import os

import ida_funcs
import ida_hexrays

OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
ea = 0x7FF88C7F5C40
func = ida_funcs.get_func(ea)
name = ida_funcs.get_func_name(ea)
entry = {"ea": hex(ea), "name": name, "size": func.end_ea - func.start_ea if func else None}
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
print(json.dumps(entry, ensure_ascii=False))
