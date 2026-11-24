"""Hover-state investigation: 7BF2B0 tooltip, 7AFD60 hover check, and the
7D6710 shared hover/tooltip state."""

import json
import os

import ida_hexrays

OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
FUNCS = {
    "7BF2B0_tooltip": 0x7FF88C7BF2B0,
    "7AFD60": 0x7FF88C7AFD60,
    "7AF320_hittest": 0x7FF88C7AF320,
    "7D6710_hover": 0x7FF88C7D6710,
}
out = {}
for name, ea in FUNCS.items():
    try:
        pseudo = str(ida_hexrays.decompile(ea))
        path = os.path.join(OUT, f"sub_7FF88C{name}.c")
        open(path, "w", encoding="utf-8").write(pseudo)
        out[name] = {"path": path, "len": len(pseudo), "head": pseudo[:1800]}
    except Exception as exc:  # noqa: BLE001
        out[name] = {"error": str(exc)}
print(json.dumps(out, ensure_ascii=False, indent=1)[:7000])
