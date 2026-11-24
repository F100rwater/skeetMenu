"""Decompile widget paint functions and collect referenced style constants.

Also resolves every dword_/flt_/xmmword_ constant referenced by those functions
to its raw bytes / float / int value, so the reconstruction can use the real
geometry and colours instead of invented ones.
"""

import json
import os
import re

import ida_bytes
import ida_funcs
import ida_hexrays
import ida_name
import idaapi

OUT_DIR = r"C:\work\gs_imgui\analysis\evidence\pseudo"
EVID = r"C:\work\gs_imgui\analysis\evidence"

TARGETS = {
    0x7FF88C7BE890: "checkbox",
    0x7FF88C7C8CD0: "keybind",
    0x7FF88C7C0A00: "combo",
    0x7FF88C7C08D0: "slider_wrapper",
    0x7FF88C7C0970: "slider_float",
    0x7FF88C7C6100: "color",
    0x7FF88C7CA440: "group",
    0x7FF88C7B76D0: "section_tabs",
    0x7FF88C7BB3F0: "tab_button",
    0x7FF88C7BF2B0: "tooltip_or_hint",
    0x7FF88C7D0AD0: "config_list",
    0x7FF88C7D0FA0: "config_edit",
}

os.makedirs(OUT_DIR, exist_ok=True)
report = {"functions": [], "constants": {}}

CONST_RE = re.compile(r"\b(?:(?:dword|flt|qword|xmmword)_7FF88C[0-9A-F]{8,16})\b")
HEX_RE = re.compile(r"0x[0-9A-Fa-f]{5,8}")

for ea, note in TARGETS.items():
    func = ida_funcs.get_func(ea)
    name = ida_funcs.get_func_name(ea)
    entry = {"ea": hex(ea), "name": name, "note": note}
    if func is None:
        entry["error"] = "no function"
        report["functions"].append(entry)
        continue
    entry["size"] = func.end_ea - func.start_ea
    try:
        pseudo = str(ida_hexrays.decompile(ea))
        entry["error"] = None
    except Exception as exc:
        pseudo = f"// DECOMPILE FAILED: {exc}\n"
        entry["error"] = str(exc)
    entry["pseudo_len"] = len(pseudo)
    path = os.path.join(OUT_DIR, f"{name}_{ea:X}.c")
    with open(path, "w", encoding="utf-8") as fh:
        fh.write(pseudo)
    entry["path"] = path
    entry["hex_literals"] = sorted(set(HEX_RE.findall(pseudo)))
    for sym in set(CONST_RE.findall(pseudo)):
        full = sym
        rea = ida_name.get_name_ea(idaapi.BADADDR, full)
        if rea == idaapi.BADADDR:
            report["constants"].setdefault(full, {"error": "unresolved"})
            continue
        raw = ida_bytes.get_bytes(rea, 16)
        if not raw:
            continue
        import struct
        value = {
            "ea": hex(rea),
            "bytes8": raw[:8].hex(),
            "int32": struct.unpack("<i", raw[:4])[0],
            "uint32": hex(struct.unpack("<I", raw[:4])[0]),
            "float32": struct.unpack("<f", raw[:4])[0],
        }
        if len(raw) >= 8:
            value["float32_hi"] = struct.unpack("<f", raw[4:8])[0]
        report["constants"].setdefault(full, value)
    report["functions"].append(entry)

with open(os.path.join(EVID, "widget_paint_constants.json"), "w", encoding="utf-8") as fh:
    json.dump(report, fh, ensure_ascii=False, indent=1)

print(json.dumps({
    "functions": [{k: v for k, v in f.items() if k != "hex_literals"} for f in report["functions"]],
    "constant_count": len(report["constants"]),
}, ensure_ascii=False))
