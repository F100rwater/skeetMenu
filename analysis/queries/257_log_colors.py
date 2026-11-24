"""Find default colour values for the Misc log colour keys.

Searches the config default table region (around 5C1910) and the string keys
for immediate RGBA constants near their config writes.
"""

import json

import ida_bytes
import ida_funcs
import ida_lines
import idautils
import idc

KEYS = ["misc_log_damage_color", "misc_log_taken_color", "misc_log_miss_color",
        "misc_log_weapon_color"]
out = {"strings": {}, "writes": []}
for s in idautils.Strings():
    try:
        t = str(s)
    except Exception:  # noqa: BLE001
        continue
    if t not in KEYS:
        continue
    fn = ida_funcs.get_func(s.ea)
    refs = []
    for x in idautils.XrefsTo(s.ea):
        f = ida_funcs.get_func(x.frm)
        refs.append({"from": hex(x.frm), "func": hex(f.start_ea) if f else None})
    out["strings"][t] = {"ea": hex(s.ea), "refs": refs[:6]}
print(json.dumps(out, ensure_ascii=False, indent=1)[:3000])
