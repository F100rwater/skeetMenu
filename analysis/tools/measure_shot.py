"""Measure widget geometry in the reconstructed menu crop (menu-relative coords)."""
import sys
from PIL import Image

path = sys.argv[1]
ox, oy = (int(sys.argv[2]), int(sys.argv[3])) if len(sys.argv) > 3 else (120, 120)
img = Image.open(path).convert("RGB")
px = img.load()

def near(c, t, tol=18):
    return abs(c[0] - t[0]) <= tol and abs(c[1] - t[1]) <= tol and abs(c[2] - t[2]) <= tol

def rel(x, y):
    return px[x + ox, y + oy]

print("== lime bands in column window x=130..240 (menu-rel) ==")
for y in range(90, 330):
    xs = [x for x in range(130, 241) if near(rel(x, y), (163, 212, 31), 50)]
    if xs:
        print(y, len(xs), min(xs), max(xs))

print("== bright text bands x=140..340 ==")
band = None
for y in range(90, 330):
    n = sum(1 for x in range(140, 341) if min(rel(x, y)) > 120)
    if n > 0 and band is None:
        band = y
    if n == 0 and band is not None:
        print("text band", band, "-", y - 1)
        band = None
