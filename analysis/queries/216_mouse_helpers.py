"""Summarize 753AB0 / 753E90 / 75D6A0 / 75C080 and the InputSystem hook installer 754230."""

import json

import ida_hexrays

out = {}
for fn, name in ((0x7FF88C753AB0, "753AB0"), (0x7FF88C753E90, "753E90"),
                 (0x7FF88C75D6A0, "75D6A0"), (0x7FF88C75C080, "75C080"),
                 (0x7FF88C754230, "754230")):
    try:
        p = str(ida_hexrays.decompile(fn))
        path = rf"C:\work\gs_imgui\analysis\evidence\pseudo\mouse_{name}.c"
        open(path, "w", encoding="utf-8").write(p)
        out[name] = p[:1100]
    except Exception as exc:  # noqa: BLE001
        out[name] = "ERR " + str(exc)
print(json.dumps(out, ensure_ascii=False, indent=1)[:4200])
