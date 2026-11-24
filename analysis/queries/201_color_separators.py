"""Read the colour-to-string separators at 0x7FF88CA58934/38/3C and the int formatter 602830."""

import json

import ida_bytes
import ida_hexrays

out = {}
raw = ida_bytes.get_bytes(0x7FF88CA58930, 24)
out["bytes"] = raw.hex() if raw else None
if raw:
    out["text"] = raw.decode("latin-1")
try:
    p = str(ida_hexrays.decompile(0x7FF88C602830))
    path = r"C:\work\gs_imgui\analysis\evidence\pseudo\int_tostring_602830.c"
    open(path, "w", encoding="utf-8").write(p)
    out["602830"] = p[:800]
except Exception as exc:  # noqa: BLE001
    out["602830"] = "ERR " + str(exc)
print(json.dumps(out, ensure_ascii=False, indent=1)[:1600])
