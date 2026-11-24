"""Dump the conditional-visibility helper chain used by the page builders."""

import json
import os

import ida_hexrays

FUNCS = {
    "7BF2B0": 0x7FF88C7BF2B0,
    "8636F0": 0x7FF88C8636F0,
    "7AE7F0": 0x7FF88C7AE7F0,
    "867B30": 0x7FF88C867B30,
    "7AEE00": 0x7FF88C7AEE00,
}
OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
out = []
for name, ea in FUNCS.items():
    path = os.path.join(OUT, f"sub_7FF88C{name}_7FF88C{name}.c")
    try:
        text = str(ida_hexrays.decompile(ea))
        open(path, "w", encoding="utf-8").write(text)
        out.append({"name": name, "path": path, "chars": len(text),
                    "head": text.splitlines()[:20]})
    except Exception as exc:  # noqa: BLE001
        out.append({"name": name, "error": repr(exc)})
print(json.dumps(out, ensure_ascii=False, indent=1))
