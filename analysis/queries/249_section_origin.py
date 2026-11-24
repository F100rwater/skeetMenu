"""Decompile 7B3520 (section grid origin) and 7B33C0/7B3670 if tiny."""

import json

import ida_hexrays

out = {}
for fn, name in ((0x7FF88C7B3520, "7B3520"), (0x7FF88C7B33C0, "7B33C0")):
    try:
        p = str(ida_hexrays.decompile(fn))
        out[name] = p[:1200]
    except Exception as exc:  # noqa: BLE001
        out[name] = "ERR " + str(exc)
print(json.dumps(out, ensure_ascii=False, indent=1)[:2600])
