"""Dump helper functions that decide where a grid section is anchored."""

import os

import ida_hexrays

FUNCS = {
    "637480": 0x7FF88C637480,
    "75E530": 0x7FF88C75E530,
    "7B3380": 0x7FF88C7B3380,
    "7B2A10": 0x7FF88C7B2A10,
    "7F58D0": 0x7FF88C7F58D0,
    "80A090": 0x7FF88C80A090,
}
OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
os.makedirs(OUT, exist_ok=True)
out = []
for name, ea in FUNCS.items():
    path = os.path.join(OUT, f"sub_7FF88C{name}_7FF88C{name}.c")
    try:
        text = str(ida_hexrays.decompile(ea))
        open(path, "w", encoding="utf-8").write(text)
        out.append({"name": name, "path": path, "chars": len(text)})
    except Exception as exc:  # noqa: BLE001
        out.append({"name": name, "error": repr(exc)})
print(out)
