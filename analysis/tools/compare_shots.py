"""Crop the reconstructed menu and place it next to the reference for comparison."""
import sys
from PIL import Image, ImageDraw

ref_path, shot_path, out_path = sys.argv[1], sys.argv[2], sys.argv[3]
mx, my = (int(sys.argv[4]), int(sys.argv[5])) if len(sys.argv) > 5 else (120, 120)
mw, mh = (int(sys.argv[6]), int(sys.argv[7])) if len(sys.argv) > 7 else (660, 560)

ref = Image.open(ref_path).convert("RGB")
shot = Image.open(shot_path).convert("RGB").crop((mx, my, mx + mw, my + mh))
pad = 4
canvas = Image.new("RGB", (ref.width + shot.width + pad * 3, max(ref.height, shot.height) + 30), (20, 20, 20))
canvas.paste(ref, (pad, 24))
canvas.paste(shot, (ref.width + pad * 2, 24))
d = ImageDraw.Draw(canvas)
d.text((pad, 6), "REFERENCE", fill=(255, 255, 255))
d.text((ref.width + pad * 2, 6), "RECONSTRUCTED", fill=(255, 255, 255))
canvas.save(out_path)
print(f"saved {out_path} {canvas.width}x{canvas.height}, shot crop {mx},{my} {mw}x{mh}")
