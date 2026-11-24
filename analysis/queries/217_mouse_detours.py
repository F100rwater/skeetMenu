"""Read the installer's success log and the two detours 753990 / 753920."""

import json

import ida_hexrays

out = {}
try:
    p = str(ida_hexrays.decompile(0x7FF88C754230))
    out["installer_tail"] = p[-1400:]
except Exception as exc:  # noqa: BLE001
    out["installer_tail"] = "ERR " + str(exc)
for fn, name in ((0x7FF88C753990, "detour_relmouse"), (0x7FF88C753920, "detour_mouseenabled")):
    try:
        p = str(ida_hexrays.decompile(fn))
        path = rf"C:\work\gs_imgui\analysis\evidence\pseudo\{name}.c"
        open(path, "w", encoding="utf-8").write(p)
        out[name] = p[:1400]
    except Exception as exc:  # noqa: BLE001
        out[name] = "ERR " + str(exc)
print(json.dumps(out, ensure_ascii=False, indent=1)[:4200])
