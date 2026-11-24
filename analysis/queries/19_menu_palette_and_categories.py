"""Resolve visual category labels, weapon-type ids, and menu layout defaults."""

import json

import ida_bytes
import ida_nalt

ADDRS = {
    "visual_cat_0": 0x7FF88CADED6C,
    "visual_cat_1": 0x7FF88CADED70,
    "visual_cat_2": 0x7FF88CADED74,
    "visual_cat_3": 0x7FF88CACA900,
    "weapon_tab_icons": 0x7FF88CC46688,
    "weapon_ids": 0x7FF88CADEB28,
    "layout_block": 0x7FF88CE16340,
}

out = {}
for name, ea in ADDRS.items():
    raw = ida_bytes.get_bytes(ea, 64)
    entry = {"ea": hex(ea), "head": raw.hex() if raw else None}
    s = ida_bytes.get_strlit_contents(ea, -1, ida_nalt.STRTYPE_C)
    if s:
        entry["string"] = s.decode("utf-8", "replace")
    if name in ("weapon_tab_icons", "weapon_ids", "layout_block"):
        entry["qwords"] = [hex(ida_bytes.get_qword(ea + 8 * i)) for i in range(8)]
        entry["dwords"] = [ida_bytes.get_dword(ea + 4 * i) for i in range(16)]
    out[name] = entry

print(json.dumps(out, ensure_ascii=False))
