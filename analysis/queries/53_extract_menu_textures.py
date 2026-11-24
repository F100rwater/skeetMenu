"""Extract the two embedded menu background textures loaded by 80D290."""

import json
import os

import ida_bytes

OUT = r"C:\work\gs_imgui\analysis\extracted"
os.makedirs(OUT, exist_ok=True)

TEXTURES = [
    ("menu_bg_a", 0x7FF88CC27200, 0x7FF88CABB610),
    ("menu_bg_b", 0x7FF88CBBE3D0, 0x7FF88CAB0B30),
]

out = []
for name, ea, size_ea in TEXTURES:
    size = ida_bytes.get_dword(size_ea)
    entry = {"name": name, "ea": hex(ea), "size_ptr": hex(size_ea), "size": size}
    if 0 < size < 32_000_000:
        data = ida_bytes.get_bytes(ea, size)
        if data:
            path = os.path.join(OUT, name + ".bin")
            open(path, "wb").write(data)
            entry["path"] = path
            entry["magic"] = data[:16].hex()
            entry["ascii_magic"] = data[:8].decode("latin1", "replace")
    out.append(entry)
print(json.dumps(out, ensure_ascii=False, indent=1))
