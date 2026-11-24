import json
import os

import ida_funcs
import ida_hexrays
import idc
import idautils

OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
TARGETS = [0x7FF88C7C1880, 0x7FF88C8199A0, 0x7FF88C8A2AF0]

report = {}
for ea in TARGETS:
    f = ida_funcs.get_func(ea)
    name = idc.get_func_name(ea)
    try:
        text = str(ida_hexrays.decompile(ea))
        path = os.path.join(OUT, f"resize_{ea:X}.c")
        with open(path, "w", encoding="utf-8") as g:
            g.write(f"// {name} @ {hex(ea)}\n")
            g.write(text)
        decompiled = path
    except Exception as exc:  # noqa: BLE001
        decompiled = f"FAILED: {exc}"
    report[hex(ea)] = {
        "name": name,
        "decompiled": decompiled,
        "xrefs": [
            {
                "from": hex(x.frm),
                "func": hex(ida_funcs.get_func(x.frm).start_ea)
                if ida_funcs.get_func(x.frm) else None,
                "func_name": idc.get_func_name(ida_funcs.get_func(x.frm).start_ea)
                if ida_funcs.get_func(x.frm) else None,
                "text": idc.generate_disasm_line(x.frm, 0),
            }
            for x in idautils.XrefsTo(ea)
        ],
    }

print(json.dumps(report, indent=1, ensure_ascii=False))
