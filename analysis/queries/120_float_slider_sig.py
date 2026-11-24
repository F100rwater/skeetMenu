"""Dump the float slider signature/head to identify its step argument."""

import json

import ida_hexrays

try:
    pseudo = str(ida_hexrays.decompile(0x7FF88C7E3BF0))
    open(r"C:\work\gs_imgui\analysis\evidence\pseudo\sub_7FF88C7E3BF0_float_slider.c",
         "w", encoding="utf-8").write(pseudo)
    print(json.dumps({"head": pseudo[:700]}))
except Exception as exc:  # noqa: BLE001
    print(json.dumps({"error": str(exc)}))
