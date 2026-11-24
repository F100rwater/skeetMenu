import json
import os

import ida_funcs
import ida_hexrays
import idc
import idautils

TARGETS = {
    "ACAD6C": 0x7FF88CACAD6C,
    "ACACCC": 0x7FF88CACACCC,
    "ACACF8": 0x7FF88CACACF8,
    "A771F0": 0x7FF88CA771F0,
    "ACACE0": 0x7FF88CACACE0,
    "ACAD14": 0x7FF88CACAD14,
    "ACACAC": 0x7FF88CACACAC,
}
OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
out = {"xrefs": {}, "decompiled": []}
funcs = set()
for name, ea in TARGETS.items():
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
    out["xrefs"][name] = refs

for ea in sorted(funcs):
    name = idc.get_func_name(ea)
    try:
        text = str(ida_hexrays.decompile(ea))
        path = os.path.join(OUT, f"row_{ea:X}.c")
        with open(path, "w", encoding="utf-8") as g:
            g.write(f"// {name} @ {hex(ea)}\n")
            g.write(text)
        out["decompiled"].append({"ea": hex(ea), "name": name, "path": path})
    except Exception as exc:  # noqa: BLE001
        out["decompiled"].append({"ea": hex(ea), "name": name, "error": str(exc)})
print(json.dumps(out, indent=1, ensure_ascii=False))
