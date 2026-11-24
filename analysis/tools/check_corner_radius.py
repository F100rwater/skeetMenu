"""Sample reference-screenshot corners to test whether panels are rounded.

Prints the corner pixel patches for the Weapon-type section (x105, y40) and
the big value box edge; a straight border column/row means radius 0.
"""

import json

from PIL import Image

REF = r"C:\Users\hj4kleet\Desktop\testDraw\407fd42a-bf2e-4064-ae7a-dbd9ab4f7884.png"

img = Image.open(REF).convert("RGB")
px = img.load()


def patch(x0, y0, w, h):
    return [[px[x, y][0] for x in range(x0, x0 + w)] for y in range(y0, y0 + h)]


out = {
    "weapon_section_topleft": {"origin": [98, 40], "patch": patch(98, 40, 10, 10)},
    "weapon_section_left_edge": {"origin": [104, 54], "patch": patch(104, 54, 6, 8)},
}
json.dump(out, open(r"C:\work\gs_imgui\analysis\evidence\rounded_radius_check.json",
                    "w", encoding="utf-8"), indent=1)
print(json.dumps(out))
