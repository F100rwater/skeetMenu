import json

import ida_bytes
import ida_funcs
import idc
import idautils

out = {"names": {}, "exports": []}

for n in ("aMain", "aMain_0", "aMain_1", "aMain_2", "aMain_3", "aMain_4"):
    ea = idc.get_name_ea_simple(n)
    if ea == idc.BADADDR:
        out["names"][n] = None
        continue
    raw = ida_bytes.get_bytes(ea, 32)
    out["names"][n] = {
        "ea": hex(ea),
        "bytes": raw.hex() if raw else None,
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

for entry in idautils.Entries():
    index, ordinal, ea, name = entry
    out["exports"].append({
        "index": index,
        "ordinal": ordinal,
        "ea": hex(ea),
        "name": name,
    })

print(json.dumps(out, indent=1, ensure_ascii=False))
