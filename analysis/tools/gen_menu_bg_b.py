"""Generate reconstructed/src/resources/menu_bg_b_png.h from the extracted logo."""

import io

src = r"C:\work\gs_imgui\analysis\extracted\menu_bg_b.png"
out = r"C:\work\gs_imgui\reconstructed\src\resources\menu_bg_b_png.h"
data = io.open(src, "rb").read()
lines = ["// Generated from analysis/extracted/menu_bg_b.png (49x37 RGBA).",
         "// GS menu logo image: *(*(ctx+8)+0x38), drawn by 7D3DB0 for the",
         "// weapon profile index 0 (\"Global\", empty glyph) tinted 0xFFFFFF.",
         "#pragma once", "namespace gs::res {",
         "inline constexpr unsigned char kMenuBgBPng[] = {"]
chunk = []
for i, b in enumerate(data):
    chunk.append(f"0x{b:02X}")
    if len(chunk) == 16:
        lines.append("    " + ", ".join(chunk) + ",")
        chunk = []
if chunk:
    lines.append("    " + ", ".join(chunk) + ",")
lines += ["};", f"inline constexpr unsigned long long kMenuBgBPngSize = {len(data)}ull;",
          "} // namespace gs::res", ""]
io.open(out, "w", encoding="utf-8").write("\n".join(lines))
print(len(data))
