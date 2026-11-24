"""Compare the mined tooltip keys against the page item keys/labels."""

import io
import json
import re

PAGES = r"C:\work\gs_imgui\reconstructed\src\ui\pages_data.cpp"
TIPS = r"C:\work\gs_imgui\reconstructed\src\ui\tooltips_data.cpp"

pages = io.open(PAGES, encoding="utf-8").read()
items = re.findall(r'ItemType::\w+, "([^"]*)", "([^"]*)"', pages)
labels = {lab for lab, _ in items}
keys = {key for _, key in items}
tips = re.findall(r'\{ "([^"]*)", "', io.open(TIPS, encoding="utf-8").read())
tips = [t for t in tips if t]
missing = [t for t in tips if t not in keys and t not in labels]
print(json.dumps({"tooltips": len(tips), "unmatched": missing,
                  "matched": len(tips) - len(missing)}, ensure_ascii=False, indent=1))
