"""Check which extracted icon font contains the Visuals category glyphs."""

import glob
import os
import struct

GLYPHS = [0xE1E0, 0xE1E2, 0xE128, 0x0041]
FONTS = glob.glob(r"C:\work\gs_imgui\analysis\extracted\fonts\*.ttf")


def cmap_codepoints(path):
    data = open(path, "rb").read()
    if data[:4] not in (b"\x00\x01\x00\x00", b"true", b"ttcf"):
        raise ValueError("not ttf")
    num_tables = struct.unpack(">H", data[4:6])[0]
    tables = {}
    for i in range(num_tables):
        off = 12 + i * 16
        tag = data[off:off + 4].decode("latin1")
        offset, length = struct.unpack(">II", data[off + 8:off + 16])
        tables[tag] = (offset, length)
    if "cmap" not in tables:
        return set()
    cmap_off = tables["cmap"][0]
    n = struct.unpack(">H", data[cmap_off + 2:cmap_off + 4])[0]
    subtables = []
    for i in range(n):
        rec = cmap_off + 4 + i * 8
        plat, enc, sub = struct.unpack(">HHI", data[rec:rec + 8])
        subtables.append((plat, enc, cmap_off + sub))
    out = set()
    for plat, enc, off in subtables:
        fmt = struct.unpack(">H", data[off:off + 2])[0]
        if fmt == 4:
            segx2 = struct.unpack(">H", data[off + 6:off + 8])[0]
            seg = segx2 // 2
            end = off + 14
            start = end + segx2 + 2
            delta = start + segx2
            roff = delta + segx2
            for s in range(seg):
                e = struct.unpack(">H", data[end + s * 2:end + s * 2 + 2])[0]
                st = struct.unpack(">H", data[start + s * 2:start + s * 2 + 2])[0]
                d = struct.unpack(">h", data[delta + s * 2:delta + s * 2 + 2])[0]
                ro = struct.unpack(">H", data[roff + s * 2:roff + s * 2 + 2])[0]
                if st == 0xFFFF:
                    continue
                for cp in range(st, e + 1):
                    if cp in GLYPHS:
                        out.add(cp)
        elif fmt == 12:
            ngroups = struct.unpack(">I", data[off + 12:off + 16])[0]
            for g in range(ngroups):
                g_off = off + 16 + g * 12
                sc, ec, sg = struct.unpack(">III", data[g_off:g_off + 12])
                for cp in GLYPHS:
                    if sc <= cp <= ec:
                        out.add(cp)
    return out


print("glyphs:", [hex(g) for g in GLYPHS])
for path in sorted(FONTS):
    try:
        found = cmap_codepoints(path)
    except Exception as exc:  # noqa: BLE001
        print(os.path.basename(path), "ERR", exc)
        continue
    print(os.path.basename(path), [hex(g) for g in sorted(found)])
