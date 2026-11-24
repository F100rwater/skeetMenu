"""Decompile the menu layout / persistence functions (and candidates from
resize_discovery.json) into evidence files."""
import json
import os

import ida_funcs
import ida_hexrays
import ida_lines
import idc

OUT_DIR = r"C:\work\gs_imgui\analysis\evidence\pseudo"
JSON_IN = r"C:\work\gs_imgui\analysis\evidence\resize_discovery.json"

BASE = [
    0x7FF88C80D290,  # menu paint / rect
    0x7FF88C7B3710,  # main container / frame
    0x7FF88C7B76D0,  # section grid layout
    0x7FF88C5B07A0,  # layout.ini save
    0x7FF88C5B0AF0,  # layout.ini load
    0x7FF88C7B36C0,  # set layout size
    0x7FF88C7B3670,  # set layout origin
    0x7FF88C7B2A10,  # named layout lookup
    0x7FF88C8A2AF0,  # 3D projection
    0x7FF88C8A3130,  # 3D quad draw
    0x7FF88C8A38E0,  # screen->UI inverse transform
    0x7FF88C8A27B0,  # menu rect application?
]

candidates = []
if os.path.exists(JSON_IN):
    with open(JSON_IN, encoding="utf-8") as f:
        d = json.load(f)
    for h in d.get("resize_candidate_funcs", []):
        candidates.append(int(h, 16))
    for a in d.get("field_accesses", []):
        if a.get("access") == "write" and a.get("func"):
            candidates.append(int(a["func"], 16))

seen = set()
for ea in BASE + candidates:
    if ea in seen:
        continue
    seen.add(ea)
    f = ida_funcs.get_func(ea)
    if not f:
        continue
    start = f.start_ea
    if start in seen and start != ea:
        continue
    seen.add(start)
    name = idc.get_func_name(start) or f"sub_{start:X}"
    try:
        cf = ida_hexrays.decompile(start)
    except Exception as exc:  # noqa: BLE001
        print(f"{hex(start)} {name}: decompile failed: {exc}")
        continue
    text = str(cf)
    path = os.path.join(OUT_DIR, f"resize_{start:X}.c")
    with open(path, "w", encoding="utf-8") as g:
        g.write(f"// {name} @ {hex(start)}\n")
        g.write(text)
    print(f"{hex(start)} {name} -> {path} ({len(text)} bytes)")
