import re, io

path = r"C:\work\gs_imgui\reconstructed\src\ui\pages_data.cpp"
lines = io.open(path, encoding="utf-8").read().splitlines()

def parse_color(line):
    # returns (key, label, xoff) for Color items
    if "ItemType::Color" not in line:
        return None
    strs = re.findall(r'"([^"]*)"', line)
    # second quoted string is the key (label,key)
    key = strs[1] if len(strs) >= 2 else ""
    label = strs[0] if strs else ""
    # split top-level fields by commas (strings have no commas here except labels)
    # find the closing fields: xoff is field 14
    # crude: take text between the last 'nullptr,' group... instead use regex for trailing ", <int> }"
    m = re.search(r',\s*(-?\d+)\s*\}\s*,?\s*$', line)
    xoff = int(m.group(1)) if m else 0
    return (key, label, xoff)

runs = []
cur = []
for line in lines:
    c = parse_color(line)
    if c:
        cur.append(c)
    elif "ItemType::" in line or line.strip().startswith("};"):
        if cur:
            runs.append(cur)
            cur = []
if cur:
    runs.append(cur)

print("color runs (key, xoff):")
for r in runs:
    if len(r) > 1:
        print(len(r), [(k, x) for (k, _, x) in r])
print("--- zero-offset runs ---")
for r in runs:
    if len(r) > 1 and all(x == 0 for (_, _, x) in r):
        print("OVERLAP?", [(k, lab) for (k, lab, _) in r])
