"""Hex-dump the weapon glyph table and the single embedded SVG."""

import json
import os

import ida_bytes

TABLE = 0x7FF88CACA8B0
SVG = 0x7FF88CAC92B0
SVG_LEN = 0x1520
out = {}
raw = ida_bytes.get_bytes(TABLE, 128) or b""
out["table_hex"] = raw.hex()
out["table_ascii"] = "".join(chr(b) if 32 <= b < 127 else "." for b in raw)

svg = ida_bytes.get_bytes(SVG, SVG_LEN) or b""
path = r"C:\work\gs_imgui\analysis\extracted\weapon_sprite.svg"
os.makedirs(os.path.dirname(path), exist_ok=True)
open(path, "wb").write(svg)
out["svg_path"] = path
out["svg_len"] = len(svg)
out["svg_head"] = svg[:400].decode("utf-8", "replace")
print(json.dumps(out, ensure_ascii=False, indent=1))
