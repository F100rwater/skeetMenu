"""Fix the log-miss colour item (E7l7): DB key misc_log_miss_color, hidden
label ##log_miss_col (7C6100 call at 0x81B36E)."""

import io

PATH = r"C:\work\gs_imgui\reconstructed\src\ui\pages_data.cpp"
OLD = ('{ ItemType::Color, "", "rage_log_missed", nullptr, nullptr, 0, 0, 0, 0, '
       'nullptr, 0, 0, "" }')
NEW = ('{ ItemType::Color, "##log_miss_col", "misc_log_miss_color", nullptr, '
       'nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" }')

src = io.open(PATH, encoding="utf-8").read()
assert src.count(OLD) == 1, src.count(OLD)
src = src.replace(OLD, NEW)
io.open(PATH, "w", encoding="utf-8").write(src)
print("patched log-miss colour item")
