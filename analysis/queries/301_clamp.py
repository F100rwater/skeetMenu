import json
import os

import ida_funcs
import ida_hexrays
import idc

OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
out = {"funcs": {}, "disasm": []}
for ea in (0x7FF88C5D8D90, 0x7FF88C7FA370):
    try:
        text = str(ida_hexrays.decompile(ea))
        path = os.path.join(OUT, f"helper_{ea:X}.c")
        with open(path, "w", encoding="utf-8") as g:
            g.write(f"// {idc.get_func_name(ea)} @ {hex(ea)}\n")
            g.write(text)
        out["funcs"][hex(ea)] = path
    except Exception as exc:  # noqa: BLE001
        out["funcs"][hex(ea)] = f"FAILED: {exc}"

ea = 0x7FF88C7B7400
end = 0x7FF88C7B76B0
while ea < end:
    out["disasm"].append(f"{ea:X}: {idc.generate_disasm_line(ea, 0)}")
    ea = idc.next_head(ea, end)
print(json.dumps(out, indent=1, ensure_ascii=False))
