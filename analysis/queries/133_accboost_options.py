"""Locate the 'Maximum' string and nearby option strings for accuracy boost."""

import json

import ida_bytes
import idautils

out = {"maximum": [], "neighbors": {}}
targets = []
for s in idautils.Strings():
    try:
        text = str(s)
    except Exception:  # noqa: BLE001
        continue
    if text == "Maximum":
        targets.append(s.ea)
        out["maximum"].append(hex(s.ea))
for ea in targets:
    # dump the surrounding string table region (pointer array or inline strings)
    region = ida_bytes.get_bytes(ea - 0x80, 0x100)
    out["neighbors"][hex(ea)] = region.decode("latin-1", "replace") if region else None
print(json.dumps(out, ensure_ascii=False, indent=1)[:2500])
