"""Parse the embedded icomoon TTF cmap and list mapped codepoints."""

import re
import struct

path = r"C:\work\gs_imgui\reconstructed\src\resources\tab_icomoon_ttf.h"
text = open(path, encoding="utf-8").read()
body = text.split("{", 1)[1]
nums = [int(x) for x in re.findall(r"\d+", body.split("};")[0])]
data = bytes(nums)
print("size", len(data))

num_tables = struct.unpack(">H", data[4:6])[0]
tables = {}
off = 12
for _ in range(num_tables):
    tag, checksum, offset, length = struct.unpack(">4sIII", data[off:off + 16])
    tables[tag.decode("latin-1")] = (offset, length)
    off += 16
print("tables", list(tables))
cm_off, cm_len = tables["cmap"]
n_sub = struct.unpack(">H", data[cm_off + 2:cm_off + 4])[0]
for i in range(n_sub):
    plat, enc, sub_off = struct.unpack(">HHI", data[cm_off + 4 + i * 8:cm_off + 12 + i * 8])
    base = cm_off + sub_off
    fmt = struct.unpack(">H", data[base:base + 2])[0]
    print("subtable", i, "platform", plat, "enc", enc, "format", fmt)
    if fmt == 4:
        segx2 = struct.unpack(">H", data[base + 6:base + 8])[0]
        seg = segx2 // 2
        ends = struct.unpack(">%dH" % seg, data[base + 14:base + 14 + segx2])
        starts_off = base + 16 + segx2
        starts = struct.unpack(">%dH" % seg, data[starts_off:starts_off + segx2])
        deltas_off = starts_off + segx2
        deltas = struct.unpack(">%dh" % seg, data[deltas_off:deltas_off + segx2])
        range_off = deltas_off + segx2
        ranges = struct.unpack(">%dH" % seg, data[range_off:range_off + segx2])
        mapped = []
        for s, e, d, r in zip(starts, ends, deltas, ranges):
            if s == 0xFFFF:
                continue
            if r == 0:
                for cp in range(s, min(e, s + 64) + 1):
                    mapped.append(cp)
            else:
                mapped.append((s, e, "range"))
        print("segments", seg, "mapped sample", [hex(c) if isinstance(c, int) else c for c in mapped[:40]])
