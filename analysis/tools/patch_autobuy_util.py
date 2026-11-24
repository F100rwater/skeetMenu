"""Attach the auto-buy utility combo to misc_auto_buy (tab5 parity)."""

import io

PATH = r"C:\work\gs_imgui\reconstructed\src\ui\pages_data.cpp"
src = io.open(PATH, encoding="utf-8").read()
old = ('{ ItemType::Combo, "", "misc_autobuy_util", nullptr, nullptr, 0, 0, 0, 0, kOpts31, 8, 0, "" }')
new = ('{ ItemType::Combo, "", "misc_autobuy_util", nullptr, nullptr, 0, 0, 0, 0, kOpts31, 8, 0, "misc_auto_buy" }')
assert old in src
src = src.replace(old, new)
io.open(PATH, "w", encoding="utf-8").write(src)
print("patched autobuy util")
