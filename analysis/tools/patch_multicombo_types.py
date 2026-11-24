"""Model every 7C5C10 call site as ItemType::MultiCombo and set reference defaults."""

import io
import re

PAGES = r"C:\work\gs_imgui\reconstructed\src\ui\pages_data.cpp"
DEFAULTS = r"C:\work\gs_imgui\reconstructed\src\config\defaults_data.cpp"

keys = [
    "aa_disablers",
    "aa_jitter_disablers",
    "misc_autobuy_util",
    "player_hitboxes",
    "vis_enemy_ammo_style",
    "vis_team_ammo_style",
    "vis_enemy_ragdolls",
    "vis_dropped_weapons_elements",
    "vis_bomb_elements",
    "vis_removals",
    "hud_indicators",
]

src = io.open(PAGES, encoding="utf-8").read()
changed = []
for key in keys:
    pat = re.compile(r"\{ ItemType::Combo, ([^}]*?)\"" + re.escape(key) + r"\"")
    new, n = pat.subn(lambda m: "{ ItemType::MultiCombo, " + m.group(1) + '"' + key + '"', src)
    if n:
        src = new
        changed.append((key, n))
io.open(PAGES, "w", encoding="utf-8").write(src)

d = io.open(DEFAULTS, encoding="utf-8").read()
add = []
for key, val in (("aa_disablers", 32), ("aa_jitter_disablers", 3)):
    if '"' + key + '"' not in d:
        add.append((key, val))
if add:
    block = "".join(
        f'    // 7C5C10 mask; reference tab2 shows: {k} = {v}.\n'
        f'    {{ "{k}", DefType::Int, {v} }},\n'
        for k, v in add)
    anchor = '    { "aa_jitter", DefType::Bool, 0 },\n'
    assert anchor in d
    d = d.replace(anchor, block + anchor)
    io.open(DEFAULTS, "w", encoding="utf-8").write(d)

print({"changed": changed, "defaults_added": add})
