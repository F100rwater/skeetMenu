import re, io

path = r"C:\work\gs_imgui\reconstructed\src\ui\pages_data.cpp"
xoff = {
    "vis_enemy_flags_color1": -40,
    "vis_enemy_flags_color2": -20,
    "vis_team_flags_color1": -40,
    "vis_team_flags_color2": -20,
    "vis_nades_in_air_color": -40,
    "vis_nades_in_air_halo_color": -20,
    "vis_nade_trajectory_color_line": -20,
    "vis_molotov_radius_color": -20,
    "vis_colorize_molotovs_color1": -20,
    "vis_bullet_impacts_color1": -20,
    "visuals_skybox_color": -40,
    "visuals_skybox_sun_color": -20,
    "visuals_world_modulation_color": -20,
    "vis_colorize_particles_color1": -20,
    "hud_indicators_color2": -20,
    "hud_pen_crosshair_color1": -40,
    "hud_pen_crosshair_color2": -20,
}

with io.open(path, "r", encoding="utf-8") as f:
    lines = f.readlines()

counts = {k: 0 for k in xoff}
out = []
for line in lines:
    s = line.strip()
    if s.startswith("{ ItemType::Color"):
        m = re.search(r'ItemType::Color,\s*"[^"]*",\s*"([^"]+)"', s)
        key = m.group(1) if m else None
        if key in xoff:
            counts[key] += 1
            # append color_xoff after the parent (last value before " }")
            idx = line.rfind("}")
            if idx != -1:
                head = line[:idx].rstrip()
                tail = line[idx:]
                line = head + ", %d " % xoff[key] + tail
    out.append(line)

with io.open(path, "w", encoding="utf-8", newline="") as f:
    f.writelines(out)

print(counts)
