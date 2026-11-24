"""Read the menu scale table (895980 count, 8959B0 lookup) and its floats."""

import json
import struct

import ida_hexrays
import ida_bytes

out = {}
for fn, name in ((0x7FF88C895980, "scale_count"), (0x7FF88C8959B0, "scale_lookup")):
    try:
        p = str(ida_hexrays.decompile(fn))
        out[name] = p[:1200]
    except Exception as exc:  # noqa: BLE001
        out[name] = "ERR " + str(exc)

# dump floats around flt_7FF88CAF4A00
base = 0x7FF88CAF4A00
vals = []
raw = ida_bytes.get_bytes(base, 4 * 16)
for i in range(16):
    vals.append(struct.unpack("<f", raw[i * 4:(i + 1) * 4])[0])
out["table16"] = vals
print(json.dumps(out, ensure_ascii=False, indent=1)[:3000])
