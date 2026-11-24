import json
import os

import ida_hexrays

OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
out = {}
for name, ea in {"7D6900": 0x7FF88C7D6900}.items():
    try:
        text = str(ida_hexrays.decompile(ea))
        path = os.path.join(OUT, "u28_%s.c" % name)
        with open(path, "w", encoding="utf-8") as fh:
            fh.write(text)
        out[name] = path
    except Exception as exc:  # noqa: BLE001
        out[name] = "FAIL: %s" % exc
print(json.dumps(out, indent=1, ensure_ascii=False))
