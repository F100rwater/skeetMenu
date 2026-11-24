"""tab4 reference fixes for the Visuals page (U11).

- Player / Player through walls use the DB keys chams_player / chams_player_xqz
  (previously both used "chams").
- Add the corresponding colour swatches (chams_player_col / _xqz_col, keys
  already registered in the defaults table by E7l11).
- The material combos become conditional on their checkbox.
- The ragdolls colour is always attached (reference shows the swatch).
"""

import io

PATH = r"C:\work\gs_imgui\reconstructed\src\ui\pages_data.cpp"
src = io.open(PATH, encoding="utf-8").read()

old_player = ('{ ItemType::Checkbox, "Player", "chams", nullptr, nullptr, 0, 0, 0, 0, '
              'nullptr, 0, 0, "" },')
new_player = ('{ ItemType::Checkbox, "Player", "chams_player", nullptr, nullptr, 0, 0, 0, 0, '
              'nullptr, 0, 0, "" },\n'
              '    { ItemType::Color, "chams_player_col", "chams_player_col", nullptr, nullptr, '
              '0, 0, 0, 0, nullptr, 0, 0, "" },')
assert src.count(old_player) == 1, src.count(old_player)
src = src.replace(old_player, new_player)

old_xqz = ('{ ItemType::Checkbox, "Player through walls", "chams", nullptr, nullptr, 0, 0, 0, 0, '
           'nullptr, 0, 0, "" },')
new_xqz = ('{ ItemType::Checkbox, "Player through walls", "chams_player_xqz", nullptr, nullptr, '
           '0, 0, 0, 0, nullptr, 0, 0, "" },\n'
           '    { ItemType::Color, "chams_player_xqz_col", "chams_player_xqz_col", nullptr, '
           'nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" },')
assert old_xqz in src, "xqz row not found"
src = src.replace(old_xqz, new_xqz)

# Material combos follow their checkboxes; attach parents.
for key, parent in [("vis_enemy_chams_material", "chams_player"),
                    ("vis_enemy_chams_material_invis", "chams_player_xqz")]:
    old = ('{ ItemType::Combo, "", "%s", nullptr, nullptr, 0, 0, 0, 0, kOpts16, 12, 0, "" }' % key)
    new = ('{ ItemType::Combo, "", "%s", nullptr, nullptr, 0, 0, 0, 0, kOpts16, 12, 0, "%s" }'
           % (key, parent))
    assert old in src, key
    src = src.replace(old, new)

old_rag = ('{ ItemType::Color, "vis_enemy_ragdolls_color", "vis_enemy_ragdolls_color", nullptr, '
           'nullptr, 0, 0, 0, 0, nullptr, 0, 0, "vis_enemy_onshot" },')
new_rag = ('{ ItemType::Color, "vis_enemy_ragdolls_color", "vis_enemy_ragdolls_color", nullptr, '
           'nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" },')
assert old_rag in src
src = src.replace(old_rag, new_rag)

io.open(PATH, "w", encoding="utf-8").write(src)
print("patched visuals tab4")
