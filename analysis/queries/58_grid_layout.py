"""Decompile the grid metric helpers used by the two-column section container."""

import json
import os
import struct

import ida_bytes
import ida_funcs
import ida_hexrays

OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
FUNCS = {
    0x7FF88C7F5690: "grid_rect_a",
    0x7FF88C7D80B0: "grid_rect_b",
    0x7FF88C7D8060: "grid_row_height",
    0x7FF88C75E530: "container_child",
    0x7FF88C7B2A10: "layout_find",
}
CONSTS = {
    "dword_7FF88CACAD20": 0x7FF88CACAD20,
    "dword_7FF88CA8F544": 0x7FF88CA8F544,
    "dword_7FF88CACACD4": 0x7FF88CACACD4,
    "dword_7FF88CACACF8": 0x7FF88CACACF8,
    "dword_7FF88CACACB8": 0x7FF88CACACB8,
    "dword_7FF88CACAD78": 0x7FF88CACAD78,
    "dword_7FF88CACAD70": 0x7FF88CACAD70,
    "dword_7FF88CACACE0": 0x7FF88CACACE0,
}
out = {"funcs": [], "consts": {}}
for ea, note in FUNCS.items():
    func = ida_funcs.get_func(ea)
    name = ida_funcs.get_func_name(ea)
    entry = {"ea": hex(ea), "name": name, "note": note,
             "size": func.end_ea - func.start_ea if func else None}
    try:
        pseudo = str(ida_hexrays.decompile(ea))
        entry["error"] = None
    except Exception as exc:
        pseudo = f"// DECOMPILE FAILED: {exc}\n"
        entry["error"] = str(exc)
    entry["pseudo_len"] = len(pseudo)
    path = os.path.join(OUT, f"{name}_{ea:X}.c")
    open(path, "w", encoding="utf-8").write(pseudo)
    entry["path"] = path
    out["funcs"].append(entry)
for name, ea in CONSTS.items():
    raw = ida_bytes.get_bytes(ea, 8)
    if raw:
        out["consts"][name] = {"float": struct.unpack("<f", raw[:4])[0],
                               "next": struct.unpack("<f", raw[4:8])[0]}
print(json.dumps(out, ensure_ascii=False, indent=1))
