"""Decompile the GUI singleton accessor 6689B0 and the init it may call."""

import json

import ida_hexrays

out = {}
try:
    p = str(ida_hexrays.decompile(0x7FF88C6689B0))
    path = r"C:\work\gs_imgui\analysis\evidence\pseudo\gui_singleton_6689B0.c"
    open(path, "w", encoding="utf-8").write(p)
    out["6689B0"] = p[:2000]
except Exception as exc:  # noqa: BLE001
    out["6689B0"] = "ERR " + str(exc)
print(json.dumps(out, ensure_ascii=False, indent=1)[:2400])
