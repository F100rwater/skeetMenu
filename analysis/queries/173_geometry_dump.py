"""Dump the layout primitives and all widget geometry functions for the
proportion audit."""

import json
import os

import ida_hexrays

OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
FUNCS = {
    "7B1960_advance": 0x7FF88C7B1960,
    "7F5BF0_rect": 0x7FF88C7F5BF0,
    "7F5C40_rect2": 0x7FF88C7F5C40,
    "7F9AB0_cursor": 0x7FF88C7F9AB0,
    "7B3670_origin": 0x7FF88C7B3670,
    "7B36C0_size": 0x7FF88C7B36C0,
    "7B3380_layout": 0x7FF88C7B3380,
    "7CA440_group": 0x7FF88C7CA440,
    "7BE890_checkbox": 0x7FF88C7BE890,
    "7E18A0_slider": 0x7FF88C7E18A0,
    "7E3BF0_sliderf": 0x7FF88C7E3BF0,
    "7C0A00_combo": 0x7FF88C7C0A00,
    "7C8CD0_keybind": 0x7FF88C7C8CD0,
    "7C6100_color": 0x7FF88C7C6100,
}
out = {}
for name, ea in FUNCS.items():
    try:
        pseudo = str(ida_hexrays.decompile(ea))
        path = os.path.join(OUT, f"geo_{name}.c")
        open(path, "w", encoding="utf-8").write(pseudo)
        out[name] = {"path": path, "len": len(pseudo)}
    except Exception as exc:  # noqa: BLE001
        out[name] = {"error": str(exc)}
print(json.dumps(out, ensure_ascii=False, indent=1))
