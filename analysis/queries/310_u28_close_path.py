import json
import os

import ida_funcs
import ida_hexrays

OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
funcs = {
    "7B0C50": 0x7FF88C7B0C50,
    "80AA20": 0x7FF88C80AA20,
    "8731E0": 0x7FF88C8731E0,
    "7B0020": 0x7FF88C7B0020,
    "5EE3C0": 0x7FF88C5EE3C0,
}
out = {}
for name, ea in funcs.items():
    try:
        text = str(ida_hexrays.decompile(ea))
        path = os.path.join(OUT, "u28_%s.c" % name)
        with open(path, "w", encoding="utf-8") as fh:
            fh.write(text)
        out[name] = path
    except Exception as exc:  # noqa: BLE001
        out[name] = "FAIL: %s" % exc
print(json.dumps(out, indent=1, ensure_ascii=False))
