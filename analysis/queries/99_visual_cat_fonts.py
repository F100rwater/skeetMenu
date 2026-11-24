"""Resolve the Visuals category icon fonts and glyph strings."""

import json

import ida_bytes
import ida_name
import idaapi

NAMES = ["aSegoeUiSymbol_1", "aSegoeUiSymbol_2", "aSegoeUiSymbol_3",
         "aSegoeUiSymbol", "aOkSegoeiconcat", "aErrorSegoeicon_1"]
out = {}
for name in NAMES:
    ea = ida_name.get_name_ea(idaapi.BADADDR, name)
    if ea == idaapi.BADADDR:
        continue
    raw = ida_bytes.get_bytes(ea, 80) or b""
    out[name] = {"ea": hex(ea), "utf16": raw[:80].decode("utf-16le", "replace").split("\x00")[0],
                 "head": raw[:24].hex()}
print(json.dumps(out, ensure_ascii=False, indent=1))
