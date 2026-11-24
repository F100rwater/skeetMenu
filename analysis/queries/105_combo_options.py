"""Decode how combo option labels are stored/parsed.

80A4B0 = option count for a descriptor, 806E00 = option label by index
(used by the weapon selector 7D3DB0). Dump their pseudo + the raw values
blob of descriptor rows 0 (Weapon profile) and 4 (Multi-point scale).
"""

import json
import os

import ida_bytes
import ida_funcs
import ida_hexrays
import ida_lines

OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
FUNCS = {"80A4B0_count": 0x7FF88C80A4B0, "806E00_label": 0x7FF88C806E00}
out = {}
for name, ea in FUNCS.items():
    fn = ida_funcs.get_func(ea)
    info = {"ea": hex(ea), "size": fn.end_ea - ea if fn else None}
    try:
        pseudo = str(ida_hexrays.decompile(ea))
        path = os.path.join(OUT, f"sub_7FF88C{name}.c")
        open(path, "w", encoding="utf-8").write(pseudo)
        info["path"] = path
        info["pseudo_len"] = len(pseudo)
    except Exception as exc:  # noqa: BLE001
        info["error"] = str(exc)
    out[name] = info

# Descriptor table raw rows: 48 bytes each at 0x7FF88CAD5B40.
table = 0x7FF88CAD5B40
rows = {}
for idx in (0, 4, 19, 27, 45, 337, 338):
    ea = table + idx * 48
    raw = ida_bytes.get_bytes(ea, 48) or b""
    rows[idx] = {"ea": hex(ea), "hex": raw.hex()}
out["rows"] = rows
print(json.dumps(out, ensure_ascii=False))
