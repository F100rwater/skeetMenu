"""Xrefs to option label strings; identify the option-array/table builder."""

import json

import idautils

LABELS = {
    "weapon_auto_sniper": 0x7FF88CAE0250,
    "weapon_ssg08": 0x7FF88CAE025C,
    "weapon_r8": 0x7FF88CAE0268,
    "weapon_deagle": 0x7FF88CAE0278,
    "weapon_pistol": 0x7FF88CAE0288,
    "aimbot_only": 0x7FF88CAE04C8,
    "yaw_local": 0x7FF88CAE0A90,
    "yaw_backwards": 0x7FF88CAE0AB0,
    "disabler_on_shot": 0x7FF88CADB178,
    "disabler_slow": 0x7FF88CADD6D0,
}
out = {}
for name, ea in LABELS.items():
    refs = [{"from": hex(x.frm), "type": int(x.type)} for x in idautils.XrefsTo(ea)]
    out[name] = refs
print(json.dumps(out, ensure_ascii=False, indent=1))
