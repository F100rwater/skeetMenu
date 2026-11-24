"""Locate the Log-damage colour widgets in the Misc page and their keys."""

import json

import ida_bytes
import ida_lines
import idautils

out = {"strings": []}
for s in idautils.Strings():
    try:
        t = str(s)
    except Exception:  # noqa: BLE001
        continue
    if t.startswith("misc_log_dam") or t.startswith("misc_log_miss") or \
       t.startswith("misc_log_wep") or t.startswith("misc_log_votes"):
        out["strings"].append({"ea": hex(s.ea), "text": t})
print(json.dumps(out, ensure_ascii=False, indent=1)[:3000])
