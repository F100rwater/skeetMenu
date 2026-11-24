"""Crop + nearest-neighbour upscale a region of an image for visual inspection."""
import sys
from PIL import Image

path = sys.argv[1]
x0, y0, x1, y1, scale, out = (
    int(sys.argv[2]), int(sys.argv[3]), int(sys.argv[4]), int(sys.argv[5]),
    int(sys.argv[6]), sys.argv[7])
img = Image.open(path).convert("RGB")
crop = img.crop((x0, y0, x1 + 1, y1 + 1))
crop = crop.resize((crop.width * scale, crop.height * scale), Image.NEAREST)
crop.save(out)
print(f"saved {out} {crop.width}x{crop.height} from ({x0},{y0})-({x1},{y1}) scale={scale}")
