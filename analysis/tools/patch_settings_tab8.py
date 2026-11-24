"""tab8 (Settings) reference fixes from the 819DA0 Settings window.

- Menu key: keybind item with key menu_key (+ style misc_menu_keystyle).
- Menu color: colour key MenuColor.
- Menu animation speed: percent-of-float slider on menu_tab_anim_speed,
  range 0..160, "Off" / "%d%%" (0x82A0D6-0x82A150).
- DPI scale combo bound to menu_scale.
- 3D Dimension checkbox key menu_3d.
"""

import io

PATH = r"C:\work\gs_imgui\reconstructed\src\ui\pages_data.cpp"
src = io.open(PATH, encoding="utf-8").read()

def repl(old, new):
    global src
    assert old in src, old[:90]
    src = src.replace(old, new)

# 1) Menu key: add a keybind after the group label.
repl('{ ItemType::Group, "Menu key", nullptr, nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, -1, "" },',
     '{ ItemType::Group, "Menu key", nullptr, nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, -1, "" },\n'
     '    { ItemType::Keybind, "##menu_key", "menu_key", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" },')

# 2) Menu color key.
repl('{ ItemType::Color, "", "Menu color", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" },',
     '{ ItemType::Color, "", "MenuColor", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" },')

# 3) Animation speed: percent-of-float slider 0..160, reserved kind 3.
repl('{ ItemType::Slider, "Menu animation speed", "Menu animation speed", nullptr, "%d%%", 0, 100, 0, 0, nullptr, 0, -1, "" },',
     '{ ItemType::Slider, "Menu animation speed", "menu_tab_anim_speed", nullptr, "%d%%", 0, 160, 0, 3, nullptr, 0, -1, "" },')

# 4) DPI scale combo key.
repl('{ ItemType::Combo, "", "menu_dpi", nullptr, nullptr, 0, 0, 0, 0, kOpts36, 7, 0, "" },',
     '{ ItemType::Combo, "", "menu_scale", nullptr, nullptr, 0, 0, 0, 0, kOpts36, 7, 0, "" },')

# 5) 3D Dimension key.
repl('{ ItemType::Checkbox, "3D Dimension", "3d", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" },',
     '{ ItemType::Checkbox, "3D Dimension", "menu_3d", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" },')

# 6) Settings section count 11 -> 12 (keybind added).
repl('    { "Settings", 6, 0, 3, 10, 0, 0, 0, 0, 7, 11, -1, 0 },',
     '    { "Settings", 6, 0, 3, 10, 0, 0, 0, 0, 7, 12, -1, 0 },')

io.open(PATH, "w", encoding="utf-8").write(src)
print("patched settings tab")
