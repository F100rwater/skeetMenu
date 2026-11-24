"""Decompile the full 72KB tab page builder after raising MAX_FUNCSIZE."""

import json
import os

import ida_funcs
import ida_hexrays

FUNC = 0x7FF88C819DA0
OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo\sub_7FF88C819DA0_full.c"

func = ida_funcs.get_func(FUNC)
info = {"start": hex(func.start_ea), "end": hex(func.end_ea), "size": func.end_ea - func.start_ea}
try:
    pseudo = str(ida_hexrays.decompile(FUNC))
    info["ok"] = True
    info["len"] = len(pseudo)
    os.makedirs(os.path.dirname(OUT), exist_ok=True)
    with open(OUT, "w", encoding="utf-8") as fh:
        fh.write(pseudo)
    info["path"] = OUT
except Exception as exc:
    info["ok"] = False
    info["error"] = str(exc)
print(json.dumps(info, ensure_ascii=False))
