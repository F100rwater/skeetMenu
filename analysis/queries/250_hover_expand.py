"""Read A771AC and decompile the ease helper 657E70 / 7AA260 for the hover expansion."""

import json
import struct

import ida_bytes
import ida_hexrays
import ida_name
import idaapi

out = {}
for name in ("dword_7FF88CA771AC", "dword_7FF88CACACCC"):
    ea = ida_name.get_name_ea(idaapi.BADADDR, name)
    if ea == idaapi.BADADDR:
        out[name] = "missing"
        continue
    raw = ida_bytes.get_bytes(ea, 4)
    if raw and len(raw) == 4:
        out[name.replace("dword_7FF88C", "")] = struct.unpack("<f", raw)[0]
for fn, name in ((0x7FF88C657E70, "ease_657E70"), (0x7FF88C7AA260, "frame_7AA260")):
    try:
        p = str(ida_hexrays.decompile(fn))
        out[name] = p[:700]
    except Exception as exc:  # noqa: BLE001
        out[name] = "ERR " + str(exc)
print(json.dumps(out, ensure_ascii=False, indent=1)[:2600])
