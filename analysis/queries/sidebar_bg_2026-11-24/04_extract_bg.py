import ida_bytes, ida_ida, idc, struct, json, os
outdir = r"C:\work\gs_imgui\analysis\queries\sidebar_bg_2026-11-24"
size_ea = 0x7FF88CAB1330
size = ida_bytes.get_dword(size_ea)
blob_ea = 0x7FF88CBBECE0
data = ida_bytes.get_bytes(blob_ea, size) if 0 < size < 50_000_000 else None
res = {"size_ea": "0x%X" % size_ea, "size": size, "blob_ea": "0x%X" % blob_ea,
       "magic": data[:16].hex() if data else None}
path = os.path.join(outdir, "background_blob.bin")
if data:
    with open(path, "wb") as f:
        f.write(data)
    res["path"] = path
# scan png/jpeg signatures in the blob itself and around embedded data sections
for magic, name in ((b"\x89PNG\r\n\x1a\n", "png"), (b"\xff\xd8\xff", "jpg"),
                    (b"DDS ", "dds"), (b"BM", "bmp")):
    idx = data.find(magic) if data else -1
    res["sig_" + name] = idx
print(json.dumps(res, indent=1))
