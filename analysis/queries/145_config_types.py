"""Extract every config export-format string "<type>|<key>=" from the DB.

These strings are the serialization prefixes used by the tab export
(5B2320); the first letter is the value type: b=bool, i=int, f=float,
c=color, s=string, m=?, 1=?. Result: key -> type letter.
"""

import json
import re

import idautils

pattern = re.compile(r"^([a-z0-9])\|([A-Za-z0-9_#]+)=$")
out = {}
dupes = {}
for s in idautils.Strings():
    try:
        text = str(s)
    except Exception:  # noqa: BLE001
        continue
    m = pattern.match(text)
    if not m:
        continue
    typ, key = m.group(1), m.group(2)
    if key in out and out[key] != typ:
        dupes.setdefault(key, {out[key]}) .add(typ)
    out[key] = typ
print(json.dumps({"count": len(out), "types": out, "dupes": dupes},
                 ensure_ascii=False, indent=1))
