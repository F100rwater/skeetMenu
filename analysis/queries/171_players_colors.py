"""Search whitelist/high-priority colour keys for the Players page."""

import json

import idautils

out = []
for s in idautils.Strings():
    try:
        t = str(s)
    except Exception:  # noqa: BLE001
        continue
    if "whitelist" in t.lower() or "priority" in t.lower() or "plr_" in t:
        out.append({"ea": hex(s.ea), "text": t})
print(json.dumps(out[:50], ensure_ascii=False, indent=1))
