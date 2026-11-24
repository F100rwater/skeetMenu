"""Add the log colour swatches to the Misc page (tab5 reference)."""

import io

PATH = r"C:\work\gs_imgui\reconstructed\src\ui\pages_data.cpp"
src = io.open(PATH, encoding="utf-8").read()

PAIRS = [
    ('{ ItemType::Checkbox, "Log damage dealt", "misc_log_dam", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" },',
     '    { ItemType::Color, "misc_log_dam_color", "misc_log_dam_color", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" },'),
    ('{ ItemType::Checkbox, "Log damage taken", "misc_log_dam_taken", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" },',
     '    { ItemType::Color, "misc_log_dam_taken_color", "misc_log_dam_taken_color", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" },'),
    ('{ ItemType::Checkbox, "Log misses", "misc_log_miss", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" },',
     '    { ItemType::Color, "misc_log_miss_color", "misc_log_miss_color", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" },'),
    ('{ ItemType::Checkbox, "Log weapon purchases", "misc_log_wep", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" },',
     '    { ItemType::Color, "misc_log_wep_color", "misc_log_wep_color", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" },'),
]
for row, color in PAIRS:
    assert row in src, row[:50]
    src = src.replace(row, row + "\n    " + color)

old_sec = ('    { "Miscellaneous", 0, 0, 3, 10, 0, 0, 0, 0, 0, 47, -1, 0 },\n'
           '    { "Movement", 6, 0, 3, 7, 0, 0, 0, 0, 47, 29, -1, 0 },\n'
           '    { "Matchmaking", 6, 9, 3, 1, 0, 0, 0, 0, 76, 5, -1, 0 },')
new_sec = ('    { "Miscellaneous", 0, 0, 3, 10, 0, 0, 0, 0, 0, 51, -1, 0 },\n'
           '    { "Movement", 6, 0, 3, 7, 0, 0, 0, 0, 51, 29, -1, 0 },\n'
           '    { "Matchmaking", 6, 9, 3, 1, 0, 0, 0, 0, 80, 5, -1, 0 },')
assert old_sec in src
src = src.replace(old_sec, new_sec)

io.open(PATH, "w", encoding="utf-8").write(src)
print("patched log colours and kSec4")
