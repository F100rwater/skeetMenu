"""Resolve auto-named string symbols and dump menu metadata functions."""

import json
import os

import ida_bytes
import ida_funcs
import ida_hexrays
import ida_name
import idaapi

OUT_DIR = r"C:\work\gs_imgui\analysis\evidence\pseudo"

SYMBOLS = [
    "aA", "aG_1", "aA_0", "aA_1", "aA_2", "aA_3", "aA_4", "aE",
    "aTabctx", "aExportTab", "aImportTab", "aResetTab",
    "aMain_0", "aMain_1", "aMain_2", "aCounterStrike2_3", "aOnPaint_0",
    "aVs40", "aPixel", "aText_2", "aTextSubpixel", "aTextOutline",
    "aSprite", "aIcon_1", "aImageTint",
    "aTahomaBoldTtf", "aVerdanabTtf", "aTahoma", "aCalibri_1", "aSegoeUiSymbol",
    "aTahomaBoldTtf_0", "aSegoeUiSymbol_0",
    "aRageActiveWeap_1", "aMenuTabAnimSpe_0", "aRenderCreating",
    "aOkRendererInit", "aRenderTargetLo", "aMenu3dDimensio", "aOnPaint",
]

resolved = {}
for name in SYMBOLS:
    ea = ida_name.get_name_ea(idaapi.BADADDR, name)
    entry = {"ea": hex(ea) if ea != idaapi.BADADDR else None}
    if ea != idaapi.BADADDR:
        try:
            entry["ascii"] = ida_bytes.get_cstring(ea)
        except Exception:
            entry["ascii"] = None
        entry["qword"] = hex(ida_bytes.get_qword(ea))
    resolved[name] = entry

TARGETS = [0x7FF88C859EF0, 0x7FF88C8592C0, 0x7FF88C5B07A0, 0x7FF88C5B0AF0, 0x7FF88C5C1910]
functions = []
os.makedirs(OUT_DIR, exist_ok=True)
for ea in TARGETS:
    func = ida_funcs.get_func(ea)
    if func is None:
        functions.append({"ea": hex(ea), "error": "no function"})
        continue
    name = ida_funcs.get_func_name(func.start_ea)
    try:
        pseudo = str(ida_hexrays.decompile(func.start_ea))
        error = None
    except Exception as exc:
        pseudo = f"// DECOMPILE FAILED: {exc}\n"
        error = str(exc)
    path = os.path.join(OUT_DIR, f"{name}_{ea:X}.c")
    with open(path, "w", encoding="utf-8") as fh:
        fh.write(pseudo)
    functions.append({"ea": hex(ea), "name": name, "pseudo_len": len(pseudo), "path": path, "error": error})

print(json.dumps({"symbols": resolved, "functions": functions}, ensure_ascii=False))
