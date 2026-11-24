"""Debug: compare the dmg_override tooltip text between the mined map and
the generated C++ table."""

import io
import json
import re

MAP = r"C:\work\gs_imgui\analysis\evidence\tooltip_map.json"
TIPS = r"C:\work\gs_imgui\reconstructed\src\ui\tooltips_data.cpp"

data = json.load(open(MAP, encoding="utf-8"))
rows = json.loads(data["result"]["stdout"])
want = None
for r in rows:
    key = r.get("key") or r.get("label")
    if key == "##rage_dmg_override":
        want = (r.get("tooltip") or {}).get("text")
print("map text:", repr(want))
src = io.open(TIPS, encoding="utf-8").read()
for line in src.splitlines():
    if "rage_mindamage_override_val" in line or "rage_dmg_override" in line:
        print("cpp line:", line[:200])
