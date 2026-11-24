"""Decompile renderer init 895BB0 and print the font creation calls as C."""

import json

import ida_hexrays

p = str(ida_hexrays.decompile(0x7FF88C895BB0))
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\renderer_init_895BB0.c"
open(path, "w", encoding="utf-8").write(p)
# collect lines mentioning CE16360 / CE16368 / 87A7B0 / Verdana
lines = p.splitlines()
hits = [f"{i+1}: {l.strip()}" for i, l in enumerate(lines)
        if ("CE1636" in l or "87A7B0" in l or "Verdana" in l or "CreateFont" in l)]
print(json.dumps({"path": path, "len": len(p), "hits": hits[:40]}, ensure_ascii=False, indent=1)[:3000])
