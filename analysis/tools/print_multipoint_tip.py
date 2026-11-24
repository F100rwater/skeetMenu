"""Print the full text of the null-key Multi-point tooltip."""

import json

MAP = r"C:\work\gs_imgui\analysis\evidence\tooltip_map.json"
data = json.load(open(MAP, encoding="utf-8"))
rows = json.loads(data["result"]["stdout"])
for r in rows:
    if not r.get("key") and (r.get("tooltip") or {}).get("text"):
        print(repr(r["tooltip"]["text"]))
