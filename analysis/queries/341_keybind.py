"""Decompile keybind renderer 7C8CD0 to map its parameters exactly."""

import json

import ida_hexrays

p = str(ida_hexrays.decompile(0x7FF88C7C8CD0))
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\keybind_7C8CD0.c"
open(path, "w", encoding="utf-8").write(p)
head = "\n".join(p.split("\n")[:6])
print(json.dumps({"path": path, "len": len(p), "sig": head}, ensure_ascii=False))
