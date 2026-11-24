import json
import os

import ida_funcs
import ida_hexrays
import idc
import idautils

OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
IMPORTS = {
    "SetCursor": 0x7FF88CA52918,
    "LoadCursorW": 0x7FF88CA52930,
    "GetCursorPos": 0x7FF88CA52978,
    "ScreenToClient": 0x7FF88CA52980,
}
STRING_CURSOR = 0x7FF88CB204C0

report = {"imports": {}, "string_cursor": {}}
funcs = set()

for name, ea in IMPORTS.items():
    refs = []
    for x in idautils.XrefsTo(ea):
        f = ida_funcs.get_func(x.frm)
        if f:
            funcs.add(f.start_ea)
        refs.append({
            "from": hex(x.frm),
            "func": hex(f.start_ea) if f else None,
            "func_name": idc.get_func_name(f.start_ea) if f else None,
            "text": idc.generate_disasm_line(x.frm, 0),
        })
    report["imports"][name] = refs

refs = []
for x in idautils.XrefsTo(STRING_CURSOR):
    f = ida_funcs.get_func(x.frm)
    if f:
        funcs.add(f.start_ea)
    refs.append({
        "from": hex(x.frm),
        "func": hex(f.start_ea) if f else None,
        "func_name": idc.get_func_name(f.start_ea) if f else None,
        "text": idc.generate_disasm_line(x.frm, 0),
    })
report["string_cursor"] = refs

report["decompiled"] = []
for ea in sorted(funcs):
    name = idc.get_func_name(ea)
    try:
        text = str(ida_hexrays.decompile(ea))
        path = os.path.join(OUT, f"cursor_{ea:X}.c")
        with open(path, "w", encoding="utf-8") as g:
            g.write(f"// {name} @ {hex(ea)}\n")
            g.write(text)
        report["decompiled"].append({"ea": hex(ea), "name": name, "path": path})
    except Exception as exc:  # noqa: BLE001
        report["decompiled"].append({"ea": hex(ea), "name": name, "error": str(exc)})

print(json.dumps(report, indent=1, ensure_ascii=False))
