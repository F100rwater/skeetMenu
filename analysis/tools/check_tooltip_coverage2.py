"""Tooltip corpus coverage with alias resolution.

A mined tooltip key counts as covered when it appears in pages_data, or when
another tooltip entry with the same text maps to a pages key (the generator's
ALIASES duplicate the text under the reconstructed config key).
"""

import io
import json
import re

PAGES = r"C:\work\gs_imgui\reconstructed\src\ui\pages_data.cpp"
TIPS = r"C:\work\gs_imgui\reconstructed\src\ui\tooltips_data.cpp"
MAP = r"C:\work\gs_imgui\analysis\evidence\tooltip_map.json"

pages = io.open(PAGES, encoding="utf-8").read()
items = re.findall(r'ItemType::\w+, "([^"]*)", "([^"]*)"', pages)
labels = {lab for lab, _ in items}
keys = {key for _, key in items}

def unescape(s):
    out = []
    i = 0
    while i < len(s):
        if s[i] == "\\" and i + 3 < len(s) and s[i + 1] in "012345":
            out.append(chr(int(s[i + 1:i + 4], 8)))
            i += 4
        elif s[i] == "\\" and i + 1 < len(s):
            out.append({"n": "\n", "t": "\t", "\\": "\\", '"': '"'}.get(s[i + 1], s[i + 1]))
            i += 2
        else:
            out.append(s[i])
            i += 1
    return "".join(out)


tip_src = io.open(TIPS, encoding="utf-8").read()
tip_entries = re.findall(r'\{ "([^"]*)", "(.*)" \},', tip_src)
by_text = {}
for key, text in tip_entries:
    by_text.setdefault(unescape(text), []).append(key)

data = json.load(open(MAP, encoding="utf-8"))
rows = json.loads(data["result"]["stdout"])
covered = 0
uncovered = []
for r in rows:
    tip = (r.get("tooltip") or {})
    text = tip.get("text")
    if not text:
        continue
    key = r.get("key") or r.get("label")
    direct = key in keys or key in labels
    alias = any(k in keys or k in labels for k in by_text.get(text, []))
    if direct or alias:
        covered += 1
    else:
        uncovered.append({"key": key, "text": text[:60]})
print(json.dumps({"covered": covered, "uncovered": uncovered},
                 ensure_ascii=False, indent=1))
