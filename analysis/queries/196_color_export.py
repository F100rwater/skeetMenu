"""Find how colour values are formatted in the export writer (near c|chams_player_col)."""

import json

import ida_bytes
import ida_lines
import idautils

STRING_EA = 0x7FF88CA5DB88  # "c|chams_player_col="
sites = [x.frm for x in idautils.XrefsTo(STRING_EA)]
lines = []
for site in sites:
    start = site - 0x60
    end = site + 0xA0
    ea = start
    while ea < end:
        lines.append(f"{hex(ea)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or '')}")
        nxt = ida_bytes.next_head(ea, end)
        ea = nxt if nxt != ea else ea + 1
    lines.append("----")
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\color_export_site.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
print(json.dumps({"path": path, "sites": [hex(s) for s in sites], "lines": len(lines)}))
