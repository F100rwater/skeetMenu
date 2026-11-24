"""Search Players action/hitbox keys."""

import json

import idautils

out = []
for s in idautils.Strings():
    try:
        t = str(s)
    except Exception:  # noqa: BLE001
        continue
    if "hitbox" in t.lower() and t.startswith(("plr", "##plr")) or \
       "steal" in t.lower() or "vote" in t.lower() or "kick" in t.lower():
        out.append({"ea": hex(s.ea), "text": t})
print(json.dumps(out[:60], ensure_ascii=False, indent=1))
