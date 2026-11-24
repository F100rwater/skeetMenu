"""Mark the DB-highlighted checkboxes (a3=1 -> 0xB6B665 label) in pages_data."""

import io

PATH = r"C:\work\gs_imgui\reconstructed\src\ui\pages_data.cpp"
REPLS = [
    ('{ ItemType::Checkbox, "Remove recoil", "rage_remove_recoil", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" }',
     '{ ItemType::Checkbox, "Remove recoil", "rage_remove_recoil", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 4, "" }'),
    ('{ ItemType::Checkbox, "Remove spread", "rage_remove_spread", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" }',
     '{ ItemType::Checkbox, "Remove spread", "rage_remove_spread", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 4, "" }'),
    ('{ ItemType::Checkbox, "Double tap", "rage_double_tap", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" }',
     '{ ItemType::Checkbox, "Double tap", "rage_double_tap", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 4, "" }'),
]

src = io.open(PATH, encoding="utf-8").read()
for old, new in REPLS:
    assert old in src, old[:70]
    src = src.replace(old, new)
io.open(PATH, "w", encoding="utf-8").write(src)
print("patched 3 items")
