"""Move the highlight marker into the reserved slot for the three checkboxes."""

import io

PATH = r"C:\work\gs_imgui\reconstructed\src\ui\pages_data.cpp"
OLD = 'nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 4, ""'
NEW = 'nullptr, nullptr, 0, 0, 0, 4, nullptr, 0, -1, ""'
src = io.open(PATH, encoding="utf-8").read()
assert src.count(OLD) == 3, src.count(OLD)
src = src.replace(OLD, NEW)
io.open(PATH, "w", encoding="utf-8").write(src)
print("fixed 3 reserved slots")
