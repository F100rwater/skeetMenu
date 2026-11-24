"""Decompile 80A140 (line-height * n?) used by 7D8060."""

import json

import ida_hexrays

try:
    p = str(ida_hexrays.decompile(0x7FF88C80A140))
    print(json.dumps({"pseudo": p[:1200]}, ensure_ascii=False))
except Exception as exc:  # noqa: BLE001
    print(json.dumps({"error": str(exc)}))
