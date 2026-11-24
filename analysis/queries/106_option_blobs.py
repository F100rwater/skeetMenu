"""Dump the raw option/values blobs of selected descriptor rows with escapes."""

import json

import ida_bytes

ROWS = {
    0: 0x7FF88CAD9B10,    # Weapon profile
    4: 0x7FF88CAD9CB0,    # Multi-point scale
    19: 0x7FF88CAD9FC0,   # Accuracy boost
    27: 0x7FF88CADA0C8,   # Double tap mode
    37: 0x7FF88CADA1F8,   # pitch (computed below if wrong)
    45: 0x7FF88CADA480,   # Disablers
    337: 0x7FF88CADE030,  # Max kills per round
    338: 0x7FF88CADE068,  # Delay between kills
}
out = {}
for idx, ea in ROWS.items():
    raw = ida_bytes.get_bytes(ea, 240) or b""
    end = raw.find(b"\x00")
    if end >= 0:
        raw = raw[:end]
    out[idx] = {"ea": hex(ea), "len": len(raw), "repr": repr(raw)}
print(json.dumps(out, ensure_ascii=False, indent=1))
