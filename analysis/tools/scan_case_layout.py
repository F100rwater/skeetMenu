"""Scan the full page-builder pseudocode for per-case layout mutations.

Reports layout rect writes (+44/+48/+52/+56) and layout scope calls
(7B3710/7B2C70/7B36C0/7B3670/7B33C0) grouped by top-level tab case.
Read-only; source is analysis/evidence/pseudo/sub_7FF88C819DA0_full.c.
"""

import json
import os
import re

ROOT = r"C:\work\gs_imgui"
SRC = os.path.join(ROOT, "analysis", "evidence", "pseudo", "sub_7FF88C819DA0_full.c")
OUT = os.path.join(ROOT, "analysis", "evidence", "case_layout_scan.json")

CASE_RE = re.compile(r"^    case (\d+):")
RECT_RE = re.compile(r"\w+\s*\+\s*(44|48|52|56)\b")
SCOPE_RE = re.compile(r"sub_7FF88C7B(3710|2C70|36C0|3670|33C0)")

lines = open(SRC, encoding="utf-8").read().splitlines()
current = None
result = {}
for lineno, line in enumerate(lines, 1):
    m = CASE_RE.match(line)
    if m:
        current = int(m.group(1))
        result.setdefault(current, {"rect": [], "scopes": []})
    if current is None:
        continue
    if RECT_RE.search(line) and ("=" in line or "638" in line or "637480" in line):
        result[current]["rect"].append({"line": lineno, "text": line.strip()[:200]})
    sm = SCOPE_RE.search(line)
    if sm:
        result[current]["scopes"].append({"line": lineno, "fn": sm.group(0), "text": line.strip()[:200]})

json.dump({"source": SRC, "cases": result}, open(OUT, "w", encoding="utf-8"), ensure_ascii=False, indent=1)
print(json.dumps({str(k): {"rect": len(v["rect"]), "scopes": len(v["scopes"])} for k, v in result.items()},
                 ensure_ascii=False))
