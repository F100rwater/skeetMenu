"""tab7 (Players) reference structure: separate Adjustments section, hide the
search placeholder, keep the custom card/buttons for U18."""

import io

PATH = r"C:\work\gs_imgui\reconstructed\src\ui\pages_data.cpp"
src = io.open(PATH, encoding="utf-8").read()

old_sec = ('static const SectionDef kSec6[] = {\n'
           '    { "Players", 0, 0, 3, 10, 1, 0, 0, 0, 0, 2, -1, 0 },\n'
           '    { "Information", 6, 0, 3, 1, 1, 0, 0, 0, 2, 9, -1, 0 },\n'
           '    { "Actions", 6, 9, 3, 1, 1, 0, 0, 0, 11, 2, -1, 0 },\n'
           '};')
new_sec = ('static const SectionDef kSec6[] = {\n'
           '    { "Players", 0, 0, 3, 10, 1, 0, 0, 0, 0, 2, -1, 0 },\n'
           '    { "Information", 6, 0, 3, 1, 1, 0, 0, 0, 2, 0, -1, 0 },\n'
           '    { "Adjustments", 6, 3, 3, 4, 1, 0, 0, 0, 2, 9, -1, 0 },\n'
           '    { "Actions", 6, 9, 3, 1, 1, 0, 0, 0, 11, 2, -1, 0 },\n'
           '};')
assert old_sec in src
src = src.replace(old_sec, new_sec)

old_search = ('{ ItemType::Checkbox, "", "plr_search", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" }')
new_search = ('{ ItemType::Checkbox, "", "plr_search", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "agent_changer" }')
assert old_search in src
src = src.replace(old_search, new_search)

io.open(PATH, "w", encoding="utf-8").write(src)
print("patched players sections")
