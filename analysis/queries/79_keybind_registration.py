"""Find how keybind keys are registered with defaults (E7j-2)."""

import json

import ida_funcs
import ida_lines
import idautils
import idaapi


def find_string(text):
    for s in idautils.Strings():
        try:
            if str(s) == text:
                return s.ea
        except Exception:
            continue
    return None


TARGETS = ["misc_slowwalk_key", "misc_slowwalk_style", "menu_key",
           "rage_quickstop", "rage_quickstop_style", "rage_quickstop_key",
           "rage_force_shoot", "rage_forceshoot_key"]
out = {}
for text in TARGETS:
    ea = find_string(text)
    rec = {"ea": hex(ea) if ea else None, "xrefs": []}
    if ea:
        for xref in idautils.XrefsTo(ea, 0):
            fn = ida_funcs.get_func(xref.frm)
            rec["xrefs"].append({
                "from": hex(xref.frm),
                "func": hex(fn.start_ea) if fn else None,
                "disasm": ida_lines.tag_remove(ida_lines.generate_disasm_line(xref.frm, 0) or ""),
            })
    out[text] = rec
print(json.dumps(out, ensure_ascii=False, indent=1))
