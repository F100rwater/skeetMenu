"""Resolve grid width fraction and decompile the row-height helper."""

import json
import os
import struct

import ida_bytes
import ida_funcs
import ida_hexrays

OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
out = {"consts": {}, "funcs": []}
for name, ea in {
    "dword_7FF88CACAC68": 0x7FF88CACAC68,
    "dword_7FF88CACAC7C": 0x7FF88CACAC7C,
    "dword_7FF88CACAD70": 0x7FF88CACAD70,
    "dword_7FF88CACAD78": 0x7FF88CACAD78,
}.items():
    raw = ida_bytes.get_bytes(ea, 8)
    if raw:
        out["consts"][name] = {"float": struct.unpack("<f", raw[:4])[0],
                               "next": struct.unpack("<f", raw[4:8])[0]}
for ea, note in {0x7FF88C80A140: "row_height_lookup", 0x7FF88C7D8060: "row_height_wrap"}.items():
    func = ida_funcs.get_func(ea)
    name = ida_funcs.get_func_name(ea)
    entry = {"ea": hex(ea), "name": name, "note": note}
    try:
        pseudo = str(ida_hexrays.decompile(ea))
        entry["error"] = None
    except Exception as exc:
        pseudo = f"// DECOMPILE FAILED: {exc}\n"
        entry["error"] = str(exc)
    entry["size"] = func.end_ea - func.start_ea if func else None
    entry["pseudo_len"] = len(pseudo)
    path = os.path.join(OUT, f"{name}_{ea:X}.c")
    open(path, "w", encoding="utf-8").write(pseudo)
    entry["path"] = path
    out["funcs"].append(entry)
print(json.dumps(out, ensure_ascii=False, indent=1))
