"""Insert the Misc-page keybind widgets (E7l6) after their checkboxes and
update the kSec4 section item ranges."""

import io

PATH = r"C:\work\gs_imgui\reconstructed\src\ui\pages_data.cpp"

# (checkbox label, keybind label, config key)
INSERTS = [
    ("Knifebot", "knifebot_key", "misc_knifebot_key", "Miscellaneous"),
    ("Zeusbot", "zeusbot_key", "misc_zeusbot_key", "Miscellaneous"),
    ("Blockbot", "blockbot_key", "blockbot_key", "Miscellaneous"),
    ("Last second objective", "last_sec_obj_key", "last_sec_obj_key", "Miscellaneous"),
    ("Air strafe", "airstrafe_key", "airstrafe_key", "Movement"),
    ("Avoid collisions", "avoidcol_key", "avoidcol_key", "Movement"),
    ("Jump bug", "jumpbug_key", "misc_jumpbug_key", "Movement"),
    ("Crouch in air", "crouchair_key", "crouchair_key", "Movement"),
    ("Ramp boost", "rampboost_key", "rampboost_key", "Movement"),
    ("Jump at edge", "edgejump_key", "misc_edgejump_key", "Movement"),
    ("Stop at edge", "stopedge_key", "misc_stopedge_key", "Movement"),
    ("Slow walk", "slowwalk_key", "misc_slowwalk_key", "Movement"),
]

src = io.open(PATH, encoding="utf-8").read()
lines = src.splitlines()
out = []
inserted = 0
for line in lines:
    out.append(line)
    for cb, kb, key, _sec in INSERTS:
        needle = '{ ItemType::Checkbox, "%s", ' % cb
        if needle in line and not line.strip().startswith("//"):
            entry = ('    { ItemType::Keybind, "%s", "%s", nullptr, nullptr, 0, 0, 0, 0, '
                     'nullptr, 0, 0, "" },' % (kb, key))
            out.append(entry)
            inserted += 1
            break

# Update kSec4: Miscellaneous 43->47, Movement start 43 count 21 -> 47/29,
# Matchmaking start 64 -> 76.
old_sec = ('    { "Miscellaneous", 0, 0, 3, 10, 0, 0, 0, 0, 0, 43, -1, 0 },\n'
           '    { "Movement", 6, 0, 3, 7, 0, 0, 0, 0, 43, 21, -1, 0 },\n'
           '    { "Matchmaking", 6, 9, 3, 1, 0, 0, 0, 0, 64, 5, -1, 0 },')
new_sec = ('    { "Miscellaneous", 0, 0, 3, 10, 0, 0, 0, 0, 0, 47, -1, 0 },\n'
           '    { "Movement", 6, 0, 3, 7, 0, 0, 0, 0, 47, 29, -1, 0 },\n'
           '    { "Matchmaking", 6, 9, 3, 1, 0, 0, 0, 0, 76, 5, -1, 0 },')
text = "\n".join(out) + "\n"
assert old_sec in text
text = text.replace(old_sec, new_sec)
io.open(PATH, "w", encoding="utf-8").write(text)
print("inserted", inserted, "keybinds")
