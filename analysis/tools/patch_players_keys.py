"""tab7 Players: real config keys, whitelist/priority colours, hitbox combo
parent."""

import io

PATH = r"C:\work\gs_imgui\reconstructed\src\ui\pages_data.cpp"
src = io.open(PATH, encoding="utf-8").read()

def repl(old, new):
    global src
    assert old in src, old[:80]
    src = src.replace(old, new)

repl('{ ItemType::Checkbox, "Add to whitelist", "Add to whitelist", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" },',
     '{ ItemType::Checkbox, "Add to whitelist", "plr_wl", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" },\n'
     '    { ItemType::Color, "plr_wl_color", "plr_wl_color", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" },')
repl('{ ItemType::Checkbox, "High priority", "High priority", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" },',
     '{ ItemType::Checkbox, "High priority", "plr_prio", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" },\n'
     '    { ItemType::Color, "plr_prio_color", "plr_prio_color", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" },')
repl('{ ItemType::Checkbox, "Disable visuals", "Disable visuals", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" },',
     '{ ItemType::Checkbox, "Disable visuals", "plr_disablevis", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" },')
repl('{ ItemType::Combo, "", "player_hitboxes", nullptr, nullptr, 0, 0, 0, 0, kOpts35, 7, 0, "" },',
     '{ ItemType::Combo, "", "player_hitboxes", nullptr, nullptr, 0, 0, 0, 0, kOpts35, 7, 0, "Override hitbox selection" },')

repl('    { "Adjustments", 6, 3, 3, 4, 1, 0, 0, 0, 2, 9, -1, 0 },',
     '    { "Adjustments", 6, 3, 3, 4, 1, 0, 0, 0, 2, 11, -1, 0 },')

io.open(PATH, "w", encoding="utf-8").write(src)
print("patched players keys/colors")
