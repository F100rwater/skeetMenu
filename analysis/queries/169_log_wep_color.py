"""Search for the weapon-purchase/votes colour keys."""

import json

import idautils

out = []
for s in idautils.Strings():
    try:
        t = str(s)
    except Exception:  # noqa: BLE001
        continue
    if "log_wep" in t or "log_votes" in t or "log_dam" in t:
        out.append({"ea": hex(s.ea), "text": t})
print(json.dumps(out, ensure_ascii=False, indent=1)[:3000])
