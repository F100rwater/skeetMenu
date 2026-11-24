"""Pixel-level measurements of the original GS menu reference screenshot.

Usage: py -3.14 analysis\tools\measure_ref.py <image> [region]
Writes measurements to stdout; used as evidence for style alignment.
"""
import sys
from PIL import Image

path = sys.argv[1]
img = Image.open(path).convert("RGBA")
W, H = img.size
px = img.load()
print(f"image={path} size={W}x{H}")

ACCENT = (163, 212, 31)
def near(c, t, tol=18):
    return abs(c[0]-t[0]) <= tol and abs(c[1]-t[1]) <= tol and abs(c[2]-t[2]) <= tol

# 1. Accent-colored pixel map: report row runs (useful for slider fills / checkboxes).
rows = {}
for y in range(H):
    run = []
    start = None
    for x in range(W):
        c = px[x, y]
        hit = near(c, ACCENT, 40) and c[3] > 100
        if hit and start is None:
            start = x
        elif not hit and start is not None:
            run.append((start, x-1))
            start = None
    if start is not None:
        run.append((start, W-1))
    if run:
        rows[y] = run

# Group consecutive rows with similar runs into bands.
print("\n== accent bands (y: runs) ==")
prev_y = None
for y in sorted(rows):
    if prev_y is None or y != prev_y + 1:
        print("--")
    print(y, rows[y])
    prev_y = y
