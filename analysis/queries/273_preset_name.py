"""Decompile preset-name builder 59BB00 and summarize preset IO callers."""

import json

import ida_hexrays

out = {}
try:
    out["fn_59BB00"] = str(ida_hexrays.decompile(0x7FF88C59BB00))[:1400]
except Exception as exc:  # noqa: BLE001
    out["fn_59BB00"] = "ERR " + str(exc)
for fn, name in ((0x7FF88C5AA3F0, "load_5AA3F0"), (0x7FF88C5AD3B0, "f_5AD3B0"),
                 (0x7FF88C5B0FB0, "f_5B0FB0"), (0x7FF88C5B1050, "f_5B1050")):
    try:
        p = str(ida_hexrays.decompile(fn))
        out[name] = p[:600]
    except Exception as exc:  # noqa: BLE001
        out[name] = "ERR " + str(exc)
print(json.dumps(out, ensure_ascii=False, indent=1)[:4200])
