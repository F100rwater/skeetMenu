"""Cast float channels passed to rgba() in draw_color_picker (C4244)."""

import io

p = r"C:\work\gs_imgui\reconstructed\src\ui\gui.cpp"
s = io.open(p, encoding="utf-8").read()
pairs = [
    ("with_alpha(rgba(hr * 255.0f, hg * 255.0f, hb * 255.0f), alpha_)",
     "with_alpha(rgba(static_cast<int>(hr * 255.0f), static_cast<int>(hg * 255.0f), static_cast<int>(hb * 255.0f)), alpha_)"),
    ("with_alpha(rgba(cr * 255.0f, cg * 255.0f, cb * 255.0f), alpha_)",
     "with_alpha(rgba(static_cast<int>(cr * 255.0f), static_cast<int>(cg * 255.0f), static_cast<int>(cb * 255.0f)), alpha_)"),
    ("with_alpha(rgba(r0 * 255.0f, g0 * 255.0f, b0 * 255.0f), alpha_)",
     "with_alpha(rgba(static_cast<int>(r0 * 255.0f), static_cast<int>(g0 * 255.0f), static_cast<int>(b0 * 255.0f)), alpha_)"),
    ("with_alpha(rgba(r1 * 255.0f, g1 * 255.0f, b1 * 255.0f), alpha_)",
     "with_alpha(rgba(static_cast<int>(r1 * 255.0f), static_cast<int>(g1 * 255.0f), static_cast<int>(b1 * 255.0f)), alpha_)"),
]
for a, b in pairs:
    s = s.replace(a, b)
io.open(p, "w", encoding="utf-8").write(s)
print("patched")
