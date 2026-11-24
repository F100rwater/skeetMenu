"""Decompile the popup-row hint draw helper 7AE630."""

import json

import ida_hexrays

try:
    p = str(ida_hexrays.decompile(0x7FF88C7AE630))
    path = r"C:\work\gs_imgui\analysis\evidence\pseudo\hint_7AE630.c"
    open(path, "w", encoding="utf-8").write(p)
    print(json.dumps({"path": path, "len": len(p), "head": p[:2200]}, ensure_ascii=False)[:2600])
except Exception as exc:  # noqa: BLE001
    print("ERR " + str(exc))
