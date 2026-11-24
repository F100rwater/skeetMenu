"""Extract every icon font blob used by the tab bar and report its cmap."""

import json
import os
import struct

import ida_bytes

OUT = r"C:\work\gs_imgui\analysis\extracted\fonts"
os.makedirs(OUT, exist_ok=True)

FONTS = {
    "gamesense": (0x7FF88CBB16A0, 0x7FF88CAB0930),
    "tabicon": (0x7FF88CBA5DC0, 0x7FF88CAB0934),
    "visuals_icon": (0x7FF88CC31150, 0x7FF88CABB810),
    "config_icon": (0x7FF88CC35D20, 0x7FF88CABBC10),
    "misc_icon": (0x7FF88CC39E60, 0x7FF88CABBE10),
    "legit_icon": (0x7FF88CC3DFA0, 0x7FF88CABC010),
    "icomoon": (0x7FF88CC42050, 0x7FF88CABC210),
}


def cmap_codepoints(data):
    if len(data) < 12 or data[:4] != b"\x00\x01\x00\x00":
        return None
    num = struct.unpack(">H", data[4:6])[0]
    tables = {}
    for i in range(num):
        off = 12 + 16 * i
        tag = data[off:off + 4].decode("latin1")
        _, o, l = struct.unpack(">III", data[off + 4:off + 16])
        tables[tag] = (o, l)
    if "cmap" not in tables:
        return None
    o, _ = tables["cmap"]
    if o + 4 > len(data):
        return None
    n = struct.unpack(">H", data[o + 2:o + 4])[0]
    cps = set()
    for i in range(n):
        p = o + 4 + 8 * i
        if p + 8 > len(data):
            break
        pid, eid, so = struct.unpack(">HHI", data[p:p + 8])
        q = o + so
        if q + 2 > len(data):
            continue
        fmt = struct.unpack(">H", data[q:q + 2])[0]
        if fmt != 4 or q + 8 > len(data):
            continue
        seg = struct.unpack(">H", data[q + 6:q + 8])[0] // 2
        end = struct.unpack(">%dH" % seg, data[q + 14:q + 14 + seg * 2])
        start = struct.unpack(">%dH" % seg, data[q + 16 + seg * 2:q + 16 + seg * 4])
        for s, e in zip(start, end):
            if s == 0xFFFF:
                continue
            cps.update(range(s, min(e, 0xFFFF) + 1))
    return sorted(cps)


out = []
for name, (ea, size_ea) in FONTS.items():
    size = ida_bytes.get_dword(size_ea)
    entry = {"name": name, "ea": hex(ea), "size": size}
    if 0 < size < 16_000_000:
        data = ida_bytes.get_bytes(ea, size)
        if data:
            path = os.path.join(OUT, name + ".ttf")
            open(path, "wb").write(data)
            entry["path"] = path
            entry["magic"] = data[:8].hex()
            cps = cmap_codepoints(data)
            entry["codepoints"] = [hex(c) for c in cps[:40]] if cps else None
    out.append(entry)
print(json.dumps(out, ensure_ascii=False, indent=1))
