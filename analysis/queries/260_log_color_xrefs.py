"""Show all xref functions for the log colour key strings."""

import json

import ida_funcs
import idautils

KEYS = ["misc_log_dam_color", "misc_log_dam_taken_color", "misc_log_miss_color",
        "misc_log_wep_color", "misc_log_votes_color"]
out = {}
for s in idautils.Strings():
    try:
        t = str(s)
    except Exception:  # noqa: BLE001
        continue
    if t not in KEYS:
        continue
    refs = []
    for x in idautils.XrefsTo(s.ea):
        f = ida_funcs.get_func(x.frm)
        refs.append({"from": hex(x.frm), "func": hex(f.start_ea) if f else None})
    out[t] = {"ea": hex(s.ea), "refs": refs}
print(json.dumps(out, ensure_ascii=False, indent=1)[:3500])
