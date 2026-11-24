"""Decompile 7FA310 (rounded-rect helper arg) to see what it returns."""

import json

import ida_hexrays

out = {}
for name, ea in {"7FA310": 0x7FF88C7FA310, "8AAC30": 0x7FF88C8AAC30}.items():
    try:
        out[name] = str(ida_hexrays.decompile(ea))[:1200]
    except Exception as exc:  # noqa: BLE001
        out[name] = f"ERR {exc}"
print(json.dumps(out, ensure_ascii=False, indent=1))
