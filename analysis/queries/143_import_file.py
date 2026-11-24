"""Identify the import/export file path and helpers (601720, 5EA850)."""

import json
import os

import ida_bytes
import ida_hexrays
import idautils

OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
out = {}
# Strings around the aSScAgentCustom_2 blob.
base = 0x7FF88CA5DD08
raw = ida_bytes.get_bytes(base - 0x60, 0x160)
out["blob"] = {"base": hex(base - 0x60),
               "data": raw.decode("latin-1", "replace") if raw else None}
out["nearby_strings"] = []
for s in idautils.Strings():
    if base - 0x200 <= s.ea <= base + 0x200:
        out["nearby_strings"].append({"ea": hex(s.ea), "len": s.length,
                                      "text": str(s)[:80]})
for name, ea in {"601720": 0x7FF88C601720, "5EA850": 0x7FF88C5EA850}.items():
    try:
        pseudo = str(ida_hexrays.decompile(ea))
        path = os.path.join(OUT, f"sub_7FF88C{name}.c")
        open(path, "w", encoding="utf-8").write(pseudo)
        out[name] = {"path": path, "head": pseudo[:900]}
    except Exception as exc:  # noqa: BLE001
        out[name] = {"error": str(exc)}
print(json.dumps(out, ensure_ascii=False, indent=1)[:4500])
