import json
import os

import ida_hexrays
import idc

OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
out = {}
for ea in (0x7FF88C7B2C70, 0x7FF88C7B0DD0, 0x7FF88C7B12B0):
    try:
        text = str(ida_hexrays.decompile(ea))
        path = os.path.join(OUT, f"flags_{ea:X}.c")
        with open(path, "w", encoding="utf-8") as g:
            g.write(f"// {idc.get_func_name(ea)} @ {hex(ea)}\n")
            g.write(text)
        out[hex(ea)] = path
    except Exception as exc:  # noqa: BLE001
        out[hex(ea)] = f"FAILED: {exc}"
print(json.dumps(out, indent=1))
