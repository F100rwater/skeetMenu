"""Compare the DB export type letters with defaults_data.cpp types."""

import io
import json
import re

TYPES = r"C:\work\gs_imgui\analysis\evidence\config_types.json"
DEFAULTS = r"C:\work\gs_imgui\reconstructed\src\config\defaults_data.cpp"

data = json.load(open(TYPES, encoding="utf-8"))
db = json.loads(data["result"]["stdout"])["types"]
src = io.open(DEFAULTS, encoding="utf-8").read()
ours = {}
for m in re.finditer(r'\{\s*"([^"]+)",\s*DefType::(\w+),\s*(-?\d+)\s*\}', src):
    ours[m.group(1)] = m.group(2).lower()

expect = {"b": "bool", "i": "int", "f": "float", "c": "color", "s": "string"}
missing = []
mismatch = []
for key, letter in db.items():
    want = expect.get(letter)
    have = ours.get(key)
    if have is None:
        missing.append(key)
    elif want and have != want:
        mismatch.append({"key": key, "db": letter, "ours": have})
print(json.dumps({"db_keys": len(db), "missing_in_defaults": missing,
                  "mismatch": mismatch}, ensure_ascii=False, indent=1))
