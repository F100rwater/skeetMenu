"""Read the Anti-aim keybind value/style string pairs from 819DA0."""

import json

import ida_bytes
import ida_name
import idaapi

NAMES = [
    "aAaEnabled", "aAaEnabled_1", "aAaEnabled_2", "aAaEnabled_3",
    "aAaFreestanding_4", "aAaFreestanding_5", "aAaFreestanding_6",
    "aAaManualLeft_1", "aAaManualLeftst_1", "aAaManualRight_1", "aAaManualRights_1",
    "aAaManualForwar_3", "aAaManualForwar_4",
    "aAaJitter_1", "aAaJitter_2", "aAaJitter_3", "aAaJitter_4",
    "aAaSpin_1", "aAaSpin_2", "aAaSpin_3",
    "aAaMouseOverrid_1", "aAaMouseOverrid_2",
    "aAaYaw", "aAaYawOffset", "aAaPitch", "aAaDisablers",
]
out = {}
for name in NAMES:
    ea = ida_name.get_name_ea(idaapi.BADADDR, name)
    if ea == idaapi.BADADDR:
        continue
    raw = ida_bytes.get_bytes(ea, 40) or b""
    out[name] = raw.split(b"\x00")[0].decode("utf-8", "replace")
print(json.dumps(out, ensure_ascii=False, indent=1))
