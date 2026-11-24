"""D2: decompile the mouse/relative input state machine 753F80 and the mouse hook install 754400."""

import json

import ida_hexrays

out = {}
for fn, name in ((0x7FF88C753F80, "mouse_state_753F80"),
                 (0x7FF88C754400, "mouse_install_754400")):
    try:
        p = str(ida_hexrays.decompile(fn))
        path = rf"C:\work\gs_imgui\analysis\evidence\pseudo\{name}.c"
        open(path, "w", encoding="utf-8").write(p)
        out[name] = {"path": path, "len": len(p), "head": p[:1500]}
    except Exception as exc:  # noqa: BLE001
        out[name] = "ERR " + str(exc)
print(json.dumps(out, ensure_ascii=False, indent=1)[:3800])
