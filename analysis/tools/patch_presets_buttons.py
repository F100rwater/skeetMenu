"""Replace the tab8 Presets placeholder rows with Button/Field items.

Evidence: sub_7FF88C7BFEB0 (buttons) and the 7CA740 config_name field call at
0x829C89 in the Settings window of 819DA0.
"""

import io

PATH = r"C:\work\gs_imgui\reconstructed\src\ui\pages_data.cpp"
src = io.open(PATH, encoding="utf-8").read()

def repl(old, new):
    global src
    assert old in src, old[:90]
    src = src.replace(old, new)

repl('{ ItemType::Checkbox, "", "config_name", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" },',
     '{ ItemType::Field, "", "config_name", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" },')

for name in ("Load", "Save", "Delete", "Reset", "Import from clipboard",
             "Export to clipboard"):
    repl('{ ItemType::Checkbox, "%s", "%s", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" },' % (name, name),
         '{ ItemType::Button, "%s", nullptr, nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" },' % name)

io.open(PATH, "w", encoding="utf-8").write(src)
print("patched presets rows")
