"""List generated combo items and their option tables from pages_data.cpp."""
import re

src = open(r"C:\work\gs_imgui\reconstructed\src\ui\pages_data.cpp", encoding="utf-8").read()
tables = {}
for m in re.finditer(r"static const char\* const (kOpts\d+)\[\] = \{(.*?)\};", src, re.S):
    tables[m.group(1)] = re.findall(r'"((?:[^"\\]|\\.)*)"', m.group(2))

for m in re.finditer(
        r'\{ ItemType::Combo, "(.*?)", "(.*?)", nullptr, nullptr, 0, 0, 0, 0, (kOpts\d+|nullptr), (\d+), \d+, "(.*?)" \}',
        src):
    label, key, ref, cnt, parent = m.groups()
    print(f"{key:45s} {tables.get(ref, [])}")
