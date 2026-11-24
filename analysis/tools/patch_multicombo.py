"""Switch the Multi-point hitbox combo to the multi-select widget (E7l8-era
issue: sub_7FF88C7C5C10)."""

import io

PATH = r"C:\work\gs_imgui\reconstructed\src\ui\pages_data.cpp"
OLD = ('{ ItemType::Combo, "Multi-point", "rage_multipoint_hitbox"')
NEW = ('{ ItemType::MultiCombo, "Multi-point", "rage_multipoint_hitbox"')

src = io.open(PATH, encoding="utf-8").read()
assert src.count(OLD) == 1, src.count(OLD)
src = src.replace(OLD, NEW)
io.open(PATH, "w", encoding="utf-8").write(src)
print("patched multipoint combo")
