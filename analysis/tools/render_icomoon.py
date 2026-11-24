"""Render the icomoon glyphs U+E900..E903 to inspect which is the eye."""

import re

from PIL import Image, ImageDraw, ImageFont

path = r"C:\work\gs_imgui\reconstructed\src\resources\tab_icomoon_ttf.h"
text = open(path, encoding="utf-8").read()
body = text.split("{", 1)[1]
nums = [int(x) for x in re.findall(r"\d+", body.split("};")[0])]
data = bytes(nums)
ttf = r"C:\work\gs_imgui\analysis\evidence\icomoon_subset.ttf"
open(ttf, "wb").write(data)
img = Image.new("RGB", (520, 140), (20, 20, 20))
d = ImageDraw.Draw(img)
font = ImageFont.truetype(ttf, 48)
x = 10
for cp in [0xE900, 0xE901, 0xE902, 0xE903]:
    d.text((x, 30), chr(cp), font=font, fill=(255, 255, 255))
    d.text((x, 100), hex(cp), fill=(200, 200, 200))
    x += 120
img.save(r"C:\work\gs_imgui\analysis\evidence\icomoon_glyphs.png")
print("ok")
