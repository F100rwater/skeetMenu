"""Move vis_enemy_ragdolls_color after the Ragdolls combo so it attaches to
the Ragdolls row (reference tab4 shows a swatch there)."""

import io

PATH = r"C:\work\gs_imgui\reconstructed\src\ui\pages_data.cpp"
COLOR_LINE = ('    { ItemType::Color, "vis_enemy_ragdolls_color", "vis_enemy_ragdolls_color", '
              'nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" },\n')
COMBO_LINE = ('    { ItemType::Combo, "Ragdolls", "vis_enemy_ragdolls", nullptr, nullptr, 0, 0, 0, 0, '
              'kOpts17, 13, 0, "" },\n')

src = io.open(PATH, encoding="utf-8").read()
assert COLOR_LINE in src and COMBO_LINE in src
src = src.replace(COLOR_LINE, "")
src = src.replace(COMBO_LINE, COMBO_LINE + COLOR_LINE)
io.open(PATH, "w", encoding="utf-8").write(src)
print("moved ragdolls colour")
