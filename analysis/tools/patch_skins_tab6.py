"""tab6 (Skins) reference fixes (revised)."""

import io

PATH = r"C:\work\gs_imgui\reconstructed\src\ui\pages_data.cpp"
src = io.open(PATH, encoding="utf-8").read()

def repl(old, new):
    global src
    assert old in src, old[:80]
    src = src.replace(old, new)

# Hide empty-label artifact widgets behind the always-off agent_changer key.
for key in ["glove_sel", "glove_paint", "knife_sel", "sc_sort_mode", "tag"]:
    repl('{ ItemType::Checkbox, "", "%s", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" }' % key,
         '{ ItemType::Checkbox, "", "%s", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "agent_changer" }' % key)
repl('{ ItemType::Slider, "", "kills", nullptr, "%d", 0, 100, 0, 0, nullptr, 0, -1, "" }',
     '{ ItemType::Slider, "", "kills", nullptr, "%d", 0, 100, 0, 0, nullptr, 0, -1, "agent_changer" }')

# Quality / Seed / Override / Apply are always visible in the reference.
repl('{ ItemType::Slider, "", "sc_quality", nullptr, "%d%%", 0, 100, 0, 0, nullptr, 0, -1, "sc_stattrak" }',
     '{ ItemType::Slider, "", "sc_quality", nullptr, "%d%%", 0, 100, 0, 0, nullptr, 0, -1, "" }')
repl('{ ItemType::Slider, "", "sc_seed", nullptr, "%d", 0, 100, 0, 0, nullptr, 0, -1, "glove_changer" }',
     '{ ItemType::Slider, "", "sc_seed", nullptr, "%d", 0, 100, 0, 0, nullptr, 0, -1, "" }')
repl('{ ItemType::Checkbox, "Override skin colors", "Override skin colors", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "sc_stattrak" }',
     '{ ItemType::Checkbox, "Override skin colors", "Override skin colors", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" }')
repl('{ ItemType::Checkbox, "Apply to both teams", "sc_both_teams", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "sc_stattrak" }',
     '{ ItemType::Checkbox, "Apply to both teams", "sc_both_teams", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" }')

# Four override colour swatches after the Override row.
old_ov = ('{ ItemType::Checkbox, "Override skin colors", "Override skin colors", nullptr, '
          'nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" },')
add = "\n".join([
    '    { ItemType::Color, "sc_color%d", "sc_color%d", nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, 0, "" },' % (i, i)
    for i in range(1, 5)])
src = src.replace(old_ov, old_ov + "\n" + add)

repl('    { "Weapon skin", 6, 0, 3, 10, 536870912, 0, 0, 0, 16, 14, -1, 0 },',
     '    { "Weapon skin", 6, 0, 3, 10, 536870912, 0, 0, 0, 16, 18, -1, 0 },')

io.open(PATH, "w", encoding="utf-8").write(src)
print("patched skins tab")
