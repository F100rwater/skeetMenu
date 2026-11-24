"""Decompile 59BD40 (config defaults incl. menu pos/size/scale/MenuColor)."""

import json

import ida_hexrays

p = str(ida_hexrays.decompile(0x7FF88C59BD40))
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\config_defaults_59BD40.c"
open(path, "w", encoding="utf-8").write(p)
lines = [f"{i+1}: {l.strip()}" for i, l in enumerate(p.split("\n"))
         if "+ 1E4" in l or "+ 1E8" in l or "+ 1EC" in l or "+ 1F0" in l
         or "+ 1F4" in l or "+ 1E0" in l or "+ 504" in l or "+ 508" in l
         or "+ 512" in l or "+ 516" in l or "+ 480" in l]
print(json.dumps({"path": path, "hits": lines[:30]}, ensure_ascii=False, indent=1)[:2200])
