"""Dump all standalone strings (2..64 chars) for option-label joining."""

import json
import os

import idautils

OUT = r"C:\work\gs_imgui\analysis\evidence\all_strings.json"
strings = set()
count = 0
for s in idautils.Strings():
    try:
        text = str(s)
    except Exception:  # noqa: BLE001
        continue
    count += 1
    if 2 <= len(text) <= 64 and "\n" not in text and "\r" not in text:
        strings.add(text)
payload = sorted(strings)
open(OUT, "w", encoding="utf-8").write(json.dumps(payload, ensure_ascii=False))
with_space = [s for s in payload if " " in s]
print(json.dumps({"all": count, "kept": len(payload), "with_space": len(with_space),
                  "sample_space": with_space[:40]}, ensure_ascii=False))
