"""Read the Legit sub-tab label table entries (unk_7FF88CADED6C..74, ACA900)."""

import json
import struct

import ida_bytes

POINTER_SLOTS = [0x7FF88CADED6C, 0x7FF88CADED70, 0x7FF88CADED74,
                 0x7FF88CACA900]
out = []
for slot in POINTER_SLOTS:
    raw = ida_bytes.get_bytes(slot, 8)
    ptr = struct.unpack("<Q", raw)[0] if raw else None
    text = None
    if ptr:
        b = ida_bytes.get_bytes(ptr, 64)
        if b:
            text = b.split(b"\x00")[0].decode("latin-1", "replace")
    out.append({"slot": hex(slot), "ptr": hex(ptr) if ptr else None,
                "text": text})
# Also dump the 16-byte region as chars as backup.
raw = ida_bytes.get_bytes(0x7FF88CADED60, 48)
out.append({"raw_region": raw.hex() if raw else None})
print(json.dumps(out, ensure_ascii=False, indent=1))
