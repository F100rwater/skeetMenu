"""Reference-driven fixes for artifact-key combos (U11/tab4).

The tab4 reference shows no visible combo for Flags while Flags is off; the
generator dropped the parent links for three combos whose config keys could
not be recovered ("down", "remaining", "config"). Attach them to the
controlling checkboxes so they stay hidden until enabled, matching the
reference.
"""

import io

PATH = r"C:\work\gs_imgui\reconstructed\src\ui\pages_data.cpp"
src = io.open(PATH, encoding="utf-8").read()

down = ('{ ItemType::Combo, "", "down", nullptr, nullptr, 0, 0, 0, 0, kOpts14, 7, 0, "" }')
assert src.count(down) == 2, src.count(down)
src = src.replace(down, down.replace('7, 0, ""', '7, 0, "vis_enemy_flags"'), 1)
src = src.replace(down, down.replace('7, 0, ""', '7, 0, "vis_team_flags"'), 1)

rem = ('{ ItemType::Combo, "", "remaining", nullptr, nullptr, 0, 0, 0, 0, kOpts21, 6, 0, "" }')
assert rem in src
src = src.replace(rem, rem.replace('6, 0, ""', '6, 0, "vis_grenade_trajectory"'))

cfg = ('{ ItemType::Combo, "", "config", nullptr, nullptr, 0, 0, 0, 0, kOpts24, 10, 0, "" }')
assert cfg in src
src = src.replace(cfg, cfg.replace('10, 0, ""', '10, 0, "misc_watermark"'))

io.open(PATH, "w", encoding="utf-8").write(src)
print("patched artifact combos")
