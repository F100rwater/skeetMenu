"""Show the Weapon-skin Quality/Seed labels (parents were glove_changer)."""

import io

PATH = r"C:\work\gs_imgui\reconstructed\src\ui\pages_data.cpp"
src = io.open(PATH, encoding="utf-8").read()

anchor = ('{ ItemType::Slider, "", "kills", nullptr, "%d", 0, 100, 0, 0, nullptr, 0, -1, "agent_changer" },')
idx = src.find(anchor)
assert idx >= 0
head, tail = src[:idx], src[idx:]
for label in ["Quality", "Seed"]:
    old = ('{ ItemType::Group, "%s", nullptr, nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, -1, "glove_changer" },' % label)
    new = ('{ ItemType::Group, "%s", nullptr, nullptr, nullptr, 0, 0, 0, 0, nullptr, 0, -1, "" },' % label)
    assert old in tail, label
    tail = tail.replace(old, new, 1)
src = head + tail
io.open(PATH, "w", encoding="utf-8").write(src)
print("patched skin quality/seed groups")
