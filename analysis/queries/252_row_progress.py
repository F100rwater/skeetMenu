"""Find readers/writers of the GUI+672 per-row progress map (7B1960)."""

import json

import ida_bytes
import ida_funcs
import ida_lines
import idautils

GUI = 0x7FF88CE0D2C0
out = {"plus_2A0": [], "map_get_calls": []}
for x in idautils.XrefsTo(GUI):
    fn = ida_funcs.get_func(x.frm)
    if not fn:
        continue
    ea = fn.start_ea
    while ea < fn.end_ea:
        line = ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or "")
        if "+2A0h" in line:
            out["plus_2A0"].append({"func": hex(fn.start_ea), "at": hex(ea),
                                    "line": line.strip()})
        nxt = ida_bytes.next_head(ea, fn.end_ea)
        ea = nxt if nxt != ea else ea + 1

# Also list all callers of the map lookup helpers 5E80A0 / 5E8060.
for target, name in ((0x7FF88C5E80A0, "5E80A0"), (0x7FF88C5E8060, "5E8060")):
    callers = set()
    for x in idautils.XrefsTo(target):
        fn = ida_funcs.get_func(x.frm)
        if fn:
            callers.add(hex(fn.start_ea))
    out["map_get_calls"].append({name: sorted(callers)[:25]})
# dedupe plus_2A0
seen = set()
uniq = []
for rec in out["plus_2A0"]:
    k = (rec["at"], rec["line"])
    if k in seen:
        continue
    seen.add(k)
    uniq.append(rec)
out["plus_2A0"] = uniq[:40]
print(json.dumps(out, ensure_ascii=False, indent=1)[:4000])
