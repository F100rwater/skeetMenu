"""Extract the embedded icon fonts used for tab/category glyphs."""

import json
import os

import ida_bytes

OUT = r"C:\work\gs_imgui\analysis\extracted"
os.makedirs(OUT, exist_ok=True)

FONTS = [
    ("gamesense_icon", 0x7FF88CBB16A0, 0x7FF88CAB0930),
    ("tab_icon", 0x7FF88CBA5DC0, 0x7FF88CAB0934),
    ("icomoon", 0x7FF88CC42050, 0x7FF88CABC210),
]

out = []
for name, ea, size_ea in FONTS:
    size = ida_bytes.get_dword(size_ea)
    entry = {"name": name, "ea": hex(ea), "size": size}
    if 0 < size < 4_000_000:
        data = ida_bytes.get_bytes(ea, size)
        if data:
            path = os.path.join(OUT, name + ".ttf")
            with open(path, "wb") as fh:
                fh.write(data)
            entry["path"] = path
            entry["magic"] = data[:8].hex()
    out.append(entry)

print(json.dumps(out, ensure_ascii=False))
