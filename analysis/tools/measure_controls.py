"""Locate bar / value text / label extents around the sliders in the reference."""
import sys
from PIL import Image

path = sys.argv[1]
img = Image.open(path).convert("RGB")
px = img.load()

def classify(c):
    r, g, b = c
    if abs(r-0x34) < 8 and abs(g-0x34) < 8 and abs(b-0x34) < 8:
        return "track34"
    if abs(r-0x48) < 8 and abs(g-0x48) < 8 and abs(b-0x48) < 8:
        return "track48"
    if g > 100 and r > 80 and b < 80:
        return "lime"
    if r > 150 and g > 150 and b > 150:
        return "white"
    return None

# Vertical profile of interesting classes for x windows.
wins = {
    "track_x280": [(280, 280)],
    "value_x230_265": [(230, 265)],
    "label_x145_230": [(145, 230)],
}
for name, ranges in wins.items():
    print(f"== {name} ==")
    for y in range(190, 280):
        counts = {}
        for x0, x1 in ranges:
            for x in range(x0, x1 + 1):
                k = classify(px[x, y])
                if k:
                    counts[k] = counts.get(k, 0) + 1
        if counts:
            print(y, counts)
