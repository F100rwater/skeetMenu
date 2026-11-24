"""Read the multi-select separator strings (asc_ABD14C / asc_ABD154)."""

import json

import ida_bytes
import ida_name
import idaapi

out = {}
for name in ["asc_7FF88CABD14C", "asc_7FF88CABD154"]:
    ea = ida_name.get_name_ea(idaapi.BADADDR, name)
    if ea == idaapi.BADADDR:
        out[name] = None
        continue
    raw = ida_bytes.get_bytes(ea, 16)
    out[name] = {"ea": hex(ea),
                 "text": raw.split(b"\x00")[0].decode("latin-1", "replace") if raw else None,
                 "hex": raw.hex() if raw else None}
print(json.dumps(out, ensure_ascii=False, indent=1))
