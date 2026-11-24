"""Dump the keybind display-name table off_7FF88CC460A0 (166 entries)."""

import json
import struct

import ida_bytes
import ida_name
import idaapi

BASE_NAME = "off_7FF88CC460A0"
base = ida_name.get_name_ea(idaapi.BADADDR, BASE_NAME)
out = {"base": hex(base) if base != idaapi.BADADDR else None, "entries": {}}
if base != idaapi.BADADDR:
    # Probe the full 166-entry table plus a safe overrun.
    for i in range(0, 0xA6):
        ptr = ida_bytes.get_qword(base + i * 8)
        text = None
        if ptr:
            try:
                raw = ida_bytes.get_strlit_contents(ptr, -1, 0)
                text = raw.decode("utf-8", "replace") if raw else None
            except Exception:
                text = None
        out["entries"][i] = {"index": i, "ptr": hex(ptr), "text": text}
    for i in [0, 1, 2, 6, 0x41, 0x44, 0x47, 0x48, 0x4D, 0x2D]:
        ptr = ida_bytes.get_qword(base + i * 8)
        raw = ida_bytes.get_strlit_contents(ptr, -1, 0) if ptr else None
        out.setdefault("spot", {})[i] = raw.decode("utf-8", "replace") if raw else None
    # Hex of the first bytes for entries that are empty (e.g. index 0).
    out["raw_probe"] = {}
    for i in range(0, 12):
        ptr = ida_bytes.get_qword(base + i * 8)
        out["raw_probe"][i] = ida_bytes.get_bytes(ptr, 16).hex() if ptr else None
print(json.dumps(out, ensure_ascii=False, indent=1))
