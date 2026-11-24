import json
import os
import struct

import ida_bytes
import ida_hexrays
import idc

OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
out = {"consts": {}, "funcs": {}}
for name, ea in {
    "A771B4": 0x7FF88CA771B4,
    "ACAD84": 0x7FF88CACAD84,
    "ACAD88": 0x7FF88CACAD88,
    "A771B8": 0x7FF88CA771B8,
    "A771C8": 0x7FF88CA771C8,
    "ACAD80": 0x7FF88CACAD80,
    "ACAD7C": 0x7FF88CACAD7C,
}.items():
    raw = ida_bytes.get_bytes(ea, 4)
    out["consts"][name] = {
        "float": struct.unpack("<f", raw)[0] if raw else None,
        "int": struct.unpack("<i", raw)[0] if raw else None,
    }

for ea in (0x7FF88C5D8D30, 0x7FF88C7AF0B0, 0x7FF88C7AFB30, 0x7FF88C7AFE20,
           0x7FF88C7F5BF0):
    try:
        text = str(ida_hexrays.decompile(ea))
        path = os.path.join(OUT, f"helper_{ea:X}.c")
        with open(path, "w", encoding="utf-8") as g:
            g.write(f"// {idc.get_func_name(ea)} @ {hex(ea)}\n")
            g.write(text)
        out["funcs"][hex(ea)] = path
    except Exception as exc:  # noqa: BLE001
        out["funcs"][hex(ea)] = f"FAILED: {exc}"
print(json.dumps(out, indent=1, ensure_ascii=False))
