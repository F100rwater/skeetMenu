"""Locate default registration for keybind config keys (E7j-2)."""

import json

import ida_bytes
import ida_funcs
import ida_hexrays
import ida_lines
import idautils
import idaapi
import idc


def find_string(text):
    for s in idautils.Strings():
        try:
            if str(s) == text:
                return s.ea
        except Exception:
            continue
    return None


out = {"strings": {}}
for text in ["rage_quickstop_key", "rage_forceshoot_key", "rage_forcebody_key",
             "rage_delayshot_key", "rage_silent_key", "rage_doubletap_key",
             "rage_quickpeek_key", "rage_enabled_key"]:
    ea = find_string(text)
    rec = {"ea": hex(ea) if ea else None, "xrefs": []}
    if ea:
        for xref in idautils.XrefsTo(ea, 0):
            fn = ida_funcs.get_func(xref.frm)
            item = {
                "from": hex(xref.frm),
                "func": hex(fn.start_ea) if fn else None,
                "disasm": ida_lines.tag_remove(ida_lines.generate_disasm_line(xref.frm, 0) or ""),
                "context": [],
            }
            # Dump a small window around the reference for default arguments.
            start = xref.frm
            for _ in range(6):
                prev = idc.prev_head(start)
                if prev == idc.BADADDR:
                    break
                start = prev
            ea2 = start
            for _ in range(24):
                item["context"].append("%s  %s" % (
                    hex(ea2), ida_lines.tag_remove(ida_lines.generate_disasm_line(ea2, 0) or "")))
                ea2 = idc.next_head(ea2)
            rec["xrefs"].append(item)
    out["strings"][text] = rec

print(json.dumps(out, ensure_ascii=False, indent=1))
