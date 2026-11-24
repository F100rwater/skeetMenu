"""E7l7: confirm the log-miss colour widget key/label and its tooltip.

Re-dumps the 819DA0 range around the Log missed shots checkbox + colour
widget (0x81B2DD-0x81B380) with string operands resolved."""

import json

import ida_bytes
import ida_lines
import idc

START = 0x7FF88C81B2D0
END = 0x7FF88C81B390
out = []
ea = START
while ea < END:
    line = ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or "")
    out.append(f"{hex(ea)}  {line}")
    nxt = ida_bytes.next_head(ea, END)
    ea = nxt if nxt != ea else ea + 1
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\logmiss_color.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(out))
print(json.dumps({"path": path, "lines": len(out)}))
