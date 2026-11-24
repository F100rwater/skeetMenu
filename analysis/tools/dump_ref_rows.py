"""Dump exact pixel rows/columns of the reference screenshot for geometry work."""
import sys
from PIL import Image

path = sys.argv[1]
img = Image.open(path).convert("RGB")
W, H = img.size
px = img.load()

def dump_row(y, x0, x1):
    vals = []
    last = None
    for x in range(x0, x1 + 1):
        c = px[x, y]
        if c != last:
            vals.append(f"{x}:{c[0]:02X}{c[1]:02X}{c[2]:02X}")
            last = c
    print(f"row y={y}: " + " ".join(vals))

def dump_col(x, y0, y1):
    vals = []
    last = None
    for y in range(y0, y1 + 1):
        c = px[x, y]
        if c != last:
            vals.append(f"{y}:{c[0]:02X}{c[1]:02X}{c[2]:02X}")
            last = c
    print(f"col x={x}: " + " ".join(vals))

args = sys.argv[2:]
i = 0
while i < len(args):
    kind = args[i]
    if kind == "r":
        dump_row(int(args[i+1]), int(args[i+2]), int(args[i+3]))
        i += 4
    elif kind == "c":
        dump_col(int(args[i+1]), int(args[i+2]), int(args[i+3]))
        i += 4
    else:
        raise SystemExit("unknown " + kind)
