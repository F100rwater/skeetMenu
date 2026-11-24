"""Search for the override-skin colour keys."""

import json

import idautils

out = []
for s in idautils.Strings():
    try:
        t = str(s)
    except Exception:  # noqa: BLE001
        continue
    if "override" in t.lower() and len(t) < 48:
        out.append({"ea": hex(s.ea), "text": t})
    elif t.startswith("sc_") and ("color" in t or "_c" in t):
        out.append({"ea": hex(s.ea), "text": t})
print(json.dumps(out[:40], ensure_ascii=False, indent=1))
