import json

import ida_funcs
import idc
import idautils

out = {"callers": {}, "string_xrefs": {}}
for name, ea in {
    "7B0DD0": 0x7FF88C7B0DD0,
    "7B12B0": 0x7FF88C7B12B0,
    "7B76D0": 0x7FF88C7B76D0,
    "7B3710": 0x7FF88C7B3710,
}.items():
    refs = []
    for x in idautils.XrefsTo(ea):
        f = ida_funcs.get_func(x.frm)
        refs.append({
            "from": hex(x.frm),
            "func": hex(f.start_ea) if f else None,
            "func_name": idc.get_func_name(f.start_ea) if f else None,
            "text": idc.generate_disasm_line(x.frm, 0),
        })
    out["callers"][name] = refs

for name in ("aMiscLockMenuLa", "aMiscLockMenuLa_0"):
    ea = idc.get_name_ea_simple(name)
    if ea == idc.BADADDR:
        out["string_xrefs"][name] = None
        continue
    refs = []
    for x in idautils.XrefsTo(ea):
        f = ida_funcs.get_func(x.frm)
        refs.append({
            "from": hex(x.frm),
            "func": hex(f.start_ea) if f else None,
            "func_name": idc.get_func_name(f.start_ea) if f else None,
            "text": idc.generate_disasm_line(x.frm, 0),
        })
    out["string_xrefs"][name] = {"ea": hex(ea), "refs": refs}

print(json.dumps(out, indent=1, ensure_ascii=False))
