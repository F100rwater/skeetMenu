"""Decompile the install/init function 0x750F00 for the B4b sequence."""

import json

import ida_hexrays

FN = 0x7FF88C750F00
p = str(ida_hexrays.decompile(FN))
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\install_750F00.c"
open(path, "w", encoding="utf-8").write(p)
lines = p.splitlines()
print(json.dumps({"path": path, "len": len(p), "lines": len(lines)}))
