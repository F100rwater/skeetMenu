"""Locate option-label pointer arrays for weapon profile and AA yaw/disablers.

Scans each segment's bytes for little-endian qword pointers to the label
strings and dumps the weapon label block.
"""

import json
import struct

import ida_bytes
import ida_segment

LABELS = {
    "weapon_auto_sniper": 0x7FF88CAE0250,
    "weapon_ssg08": 0x7FF88CAE025C,
    "weapon_r8": 0x7FF88CAE0268,
    "weapon_deagle": 0x7FF88CAE0278,
    "weapon_pistol": 0x7FF88CAE0288,
    "aimbot_only": 0x7FF88CAE04C8,
    "yaw_local": 0x7FF88CAE0A90,
    "yaw_targets": 0x7FF88CAE0AA0,
    "yaw_backwards": 0x7FF88CAE0AB0,
}


def segment_blobs():
    seg = ida_segment.get_first_seg()
    while seg:
        start, end = seg.start_ea, seg.end_ea
        yield start, ida_bytes.get_bytes(start, end - start) or b""
        seg = ida_segment.get_next_seg(seg.start_ea)


segments = list(segment_blobs())


def find_qword(target):
    pat = struct.pack("<Q", target)
    hits = []
    for start, blob in segments:
        pos = 0
        while True:
            i = blob.find(pat, pos)
            if i < 0:
                break
            hits.append(hex(start + i))
            pos = i + 1
            if len(hits) > 40:
                return hits
    return hits


out = {name: find_qword(ea) for name, ea in LABELS.items()}
block = ida_bytes.get_bytes(0x7FF88CAE0230, 0x80) or b""
out["weapon_block"] = repr(block)
print(json.dumps(out, ensure_ascii=False, indent=1))
