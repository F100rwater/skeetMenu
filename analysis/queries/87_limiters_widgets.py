"""Locate the Limiters group + child slider widget calls (labels/keys).

Searches the strings "Limiters", "Max kills per round", "Delay between kills",
"rage_limiter_max_kills", "rage_limiter_kill_delay" and disassembles the
surrounding caller so the widget label argument is visible.
"""

import json

import ida_bytes
import ida_funcs
import ida_lines
import idautils
import idaapi
import ida_nalt
import idc

NEEDLES = [
    "Limiters", "Max kills per round", "Delay between kills",
    "rage_limiter_max_kills", "rage_limiter_kill_delay",
]
out = {}
for s in idautils.Strings():
    try:
        text = str(s)
    except Exception:  # noqa: BLE001
        continue
    for needle in NEEDLES:
        if text == needle or text.startswith(needle + "\x00"):
            ea = s.ea
            xrefs = []
            for xr in idautils.XrefsTo(ea):
                fn = ida_funcs.get_func(xr.frm)
                xrefs.append({
                    "from": hex(xr.frm),
                    "func": hex(fn.start_ea) if fn else None,
                })
            out[needle] = {"ea": hex(ea), "len": s.length, "xrefs": xrefs}
print(json.dumps(out, ensure_ascii=False))
