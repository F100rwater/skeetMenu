import ida_bytes, json, os
outdir = r"C:\work\gs_imgui\analysis\queries\visual_category_2026-11-24"
size = ida_bytes.get_dword(0x7FF88CABC210)
data = ida_bytes.get_bytes(0x7FF88CC42050, size)
path = os.path.join(outdir, "visualcat_font.bin")
with open(path, "wb") as f:
    f.write(data)
res = {"size": size, "magic": data[:8].hex(), "path": path}
print(json.dumps(res))
