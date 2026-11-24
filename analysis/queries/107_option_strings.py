"""Find standalone option-label strings and any pointer arrays that group them."""

import json

import idautils

NEEDLES = [
    "Auto Sniper", "Desert Eagle", "SSG 08", "R8 Revolver", "Pistol", "Zeus",
    "On shot", "Slow motion", "Freeze time", "Aimbot only", "Always",
    "Off", "Local view", "At targets", "Backwards", "Spin",
]
found = {}
for s in idautils.Strings():
    try:
        text = str(s)
    except Exception:  # noqa: BLE001
        continue
    if text in NEEDLES:
        found.setdefault(text, []).append({"ea": hex(s.ea), "len": s.length})
print(json.dumps(found, ensure_ascii=False, indent=1))
