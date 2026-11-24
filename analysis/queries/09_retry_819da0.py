"""Diagnose why Hex-Rays returns None for sub_7FF88C819DA0 and retry it."""

import json

import ida_funcs
import ida_hexrays
import idautils

TARGET = 0x7FF88C819DA0
OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo\sub_7FF88C819DA0_retry.c"

func = ida_funcs.get_func(TARGET)
info = {
    "start": hex(func.start_ea),
    "end": hex(func.end_ea),
    "size": func.end_ea - func.start_ea,
    "insn_count": sum(1 for _ in idautils.FuncItems(func.start_ea)),
    "flags": int(func.flags),
    "hexrays_init": bool(ida_hexrays.init_hexrays_plugin()),
    "has_get_warnings": hasattr(ida_hexrays, "get_warnings"),
    "warning_attrs": [n for n in dir(ida_hexrays) if "warn" in n.lower() or "fail" in n.lower()][:40],
    "limit_attrs": [n for n in dir(ida_hexrays) if "max" in n.lower() or "limit" in n.lower()][:40],
}

attempts = []


def attempt(label, flags=0):
    try:
        res = ida_hexrays.decompile(func.start_ea, None, flags)
        text = str(res) if res is not None else None
        attempts.append({
            "label": label,
            "ok": res is not None,
            "len": len(text) if text else 0,
        })
        if text:
            with open(OUT, "w", encoding="utf-8") as fh:
                fh.write(text)
    except Exception as exc:
        attempts.append({"label": label, "exception": str(exc)})


attempt("plain", 0)
attempt("no_wait", ida_hexrays.DECOMP_NO_WAIT)
if hasattr(ida_hexrays, "DECOMP_WARNINGS"):
    attempt("warnings", ida_hexrays.DECOMP_WARNINGS)

info["attempts"] = attempts
print(json.dumps(info, ensure_ascii=False))
