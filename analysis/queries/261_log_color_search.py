"""Search the database for the reference-derived log colour constants."""

import json
import struct

import ida_bytes
import idautils
import idaapi

CANDIDATES = {
    "deal_abgr": 0xFF30D6A9, "deal_argb": 0xFFA9D630,
    "taken_abgr": 0xFF6F6FFE, "taken_argb": 0xFFFE6F6F,
    "miss_abgr": 0xFF6E6EFD, "miss_argb": 0xFFFD6E6E,
}
out = {}
for name, val in CANDIDATES.items():
    pat = struct.pack("<I", val)
    hits = []
    for seg_ea in idautils.Segments():
        seg = idaapi.getseg(seg_ea)
        if not seg:
            continue
        data = ida_bytes.get_bytes(seg.start_ea, seg.end_ea - seg.start_ea)
        if not data:
            continue
        start = 0
        while len(hits) < 5:
            idx = data.find(pat, start)
            if idx < 0:
                break
            hits.append(hex(seg.start_ea + idx))
            start = idx + 1
    out[name] = hits
print(json.dumps(out, indent=1))
