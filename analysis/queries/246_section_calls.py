"""Read 7D8060 semantics and 7B76D0 call arguments in the Rage page builder."""

import json

import ida_bytes
import ida_hexrays
import ida_funcs
import ida_lines
import idc

out = {}
try:
    p = str(ida_hexrays.decompile(0x7FF88C7D8060))
    out["7D8060"] = p[:700]
except Exception as exc:  # noqa: BLE001
    out["7D8060"] = "ERR " + str(exc)

# Find 7B76D0 call sites in 819DA0/82B830 and dump preceding setup.
sites = []
for fea in (0x7FF88C819DA0, 0x7FF88C82B830):
    fn = ida_funcs.get_func(fea)
    if not fn:
        continue
    ea = fn.start_ea
    while ea < fn.end_ea:
        line = ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or "")
        if line.startswith("call") and (idc.get_operand_value(ea, 0) & 0xFFFFFFFFFFFF) == 0x7FF88C7B76D0:
            sites.append(ea)
        nxt = ida_bytes.next_head(ea, fn.end_ea)
        ea = nxt if nxt != ea else ea + 1
lines = []
for site in sites[:3]:
    start = site - 0x60
    e = start
    while e < site + 4:
        lines.append(f"{hex(e)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(e, 0) or '')}")
        nxt = ida_bytes.next_head(e, site + 4)
        e = nxt if nxt != e else e + 1
    lines.append("----")
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\section_calls.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
out["sites"] = [hex(s) for s in sites[:8]]
out["path"] = path
print(json.dumps(out, ensure_ascii=False, indent=1)[:2600])
