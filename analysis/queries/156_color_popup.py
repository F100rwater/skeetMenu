"""U6: full decompile of the colour widget 7C6100, focusing on its popup."""

import json
import os

import ida_hexrays

OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
out = {}
try:
    pseudo = str(ida_hexrays.decompile(0x7FF88C7C6100))
    path = os.path.join(OUT, "sub_7FF88C7C6100_full.c")
    open(path, "w", encoding="utf-8").write(pseudo)
    out = {"path": path, "len": len(pseudo), "head": pseudo[:6000]}
except Exception as exc:  # noqa: BLE001
    out = {"error": str(exc)}
print(json.dumps(out, ensure_ascii=False, indent=1)[:8000])
