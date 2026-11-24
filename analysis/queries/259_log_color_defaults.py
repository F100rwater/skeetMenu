"""Dump 59BD40 around the log colour key references to find default RGBA values."""

import json

import ida_bytes
import ida_funcs
import ida_lines
import idautils

KEYS = ["misc_log_dam_color", "misc_log_dam_taken_color", "misc_log_miss_color",
        "misc_log_wep_color", "misc_log_votes_color"]
targets = {}
for s in idautils.Strings():
    try:
        t = str(s)
    except Exception:  # noqa: BLE001
        continue
    if t in KEYS:
        targets[t] = s.ea
lines = []
sites = {}
for name, ea in targets.items():
    for x in idautils.XrefsTo(ea):
        fn = ida_funcs.get_func(x.frm)
        if not fn or fn.start_ea != 0x7FF88C59BD40:
            continue
        sites.setdefault(name, []).append(hex(x.frm))
        start, end = x.frm - 0x40, x.frm + 0x60
        e = start
        while e < end:
            lines.append(f"{name} {hex(e)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(e, 0) or '')}")
            nxt = ida_bytes.next_head(e, end)
            e = nxt if nxt != e else e + 1
        lines.append("----")
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\log_color_defaults.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
print(json.dumps({"sites": sites, "path": path, "lines": len(lines)}, ensure_ascii=False))
