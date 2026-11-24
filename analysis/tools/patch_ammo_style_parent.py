"""Attach the ammo style combos to their ammo checkboxes (tab4 parity)."""

import io

PATH = r"C:\work\gs_imgui\reconstructed\src\ui\pages_data.cpp"
src = io.open(PATH, encoding="utf-8").read()
pairs = [("vis_enemy_ammo_style", "vis_enemy_ammo"),
         ("vis_team_ammo_style", "vis_team_ammo")]
for key, parent in pairs:
    old = ('{ ItemType::Combo, "", "%s", nullptr, nullptr, 0, 0, 0, 0, kOpts15, 2, 0, "" }' % key)
    new = ('{ ItemType::Combo, "", "%s", nullptr, nullptr, 0, 0, 0, 0, kOpts15, 2, 0, "%s" }'
           % (key, parent))
    if old not in src:
        print("missing", key)
        continue
    src = src.replace(old, new)
io.open(PATH, "w", encoding="utf-8").write(src)
print("patched ammo styles")
