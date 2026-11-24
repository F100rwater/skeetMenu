import json
import struct

import ida_bytes
import ida_hexrays
import idc

out = {}
table = ida_bytes.get_bytes(0x7FF88CAF4A00, 7 * 4)
out["scale_table"] = list(struct.unpack("<7f", table))
for name, ea in {
    "A771A0": 0x7FF88CA771A0,
    "A771A4": 0x7FF88CA771A4,
    "A57BA4": 0x7FF88CA57BA4,
    "CA69F60": 0x7FF88CA69F60,
}.items():
    raw = ida_bytes.get_bytes(ea, 4)
    out[name] = struct.unpack("<f", raw)[0] if raw else None
out["funcs"] = {}
for ea in (0x7FF88C69F2B0, 0x7FF88C895900):
    try:
        out["funcs"][hex(ea)] = str(ida_hexrays.decompile(ea))
    except Exception as exc:  # noqa: BLE001
        out["funcs"][hex(ea)] = f"FAILED: {exc}"
print(json.dumps(out, indent=1, ensure_ascii=False))
