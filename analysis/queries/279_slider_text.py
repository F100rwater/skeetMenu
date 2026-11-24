"""Slider: list 8A0C90 text draws and any string constants ('+', '-') used."""

import json

import ida_bytes
import ida_funcs
import ida_lines
import idautils
import idc

fn = ida_funcs.get_func(0x7FF88C7E18A0)
sites = []
lines = []
ea = fn.start_ea
while ea < fn.end_ea:
    line = ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or "")
    if line.startswith("call") and (idc.get_operand_value(ea, 0) & 0xFFFFFFFFFFFF) == 0x7FF88C8A0C90:
        sites.append(ea)
        start = ea - 0x30
        e = start
        while e < ea + 4:
            lines.append(f"{hex(e)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(e, 0) or '')}")
            nxt = ida_bytes.next_head(e, ea + 4)
            e = nxt if nxt != e else e + 1
        lines.append("----")
    nxt = ida_bytes.next_head(ea, fn.end_ea)
    ea = nxt if nxt != ea else ea + 1
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\slider_text_calls.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))

# string literals referenced inside the slider function
strs = []
seen = set()
ea = fn.start_ea
while ea < fn.end_ea:
    line = ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or "")
    if "lea" in line and ("asc_" in line or "aPlus" in line or "aMinus" in line):
        op = idc.get_operand_value(ea, 1)
        if op and op not in seen:
            seen.add(op)
            try:
                s = idc.get_strlit_contents(op, -1, 0)
            except Exception:  # noqa: BLE001
                s = None
            if s:
                strs.append({"at": hex(ea), "text": s.decode("latin-1", "replace")[:40]})
    nxt = ida_bytes.next_head(ea, fn.end_ea)
    ea = nxt if nxt != ea else ea + 1
print(json.dumps({"sites": [hex(s) for s in sites], "path": path,
                  "strs": strs[:20]}, ensure_ascii=False, indent=1)[:3000])
