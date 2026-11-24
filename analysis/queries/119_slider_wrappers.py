"""Confirm the step argument passed by the int/float slider wrappers."""

import json

import ida_hexrays

out = {}
for name, ea in {"7C08D0_int": 0x7FF88C7C08D0, "7C0970_float": 0x7FF88C7C0970}.items():
    try:
        out[name] = str(ida_hexrays.decompile(ea))[:1200]
    except Exception as exc:  # noqa: BLE001
        out[name] = f"ERR {exc}"
print(json.dumps(out, ensure_ascii=False, indent=1))
