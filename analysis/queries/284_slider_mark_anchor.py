"""Decode slider mark vertical anchor: var_73C/var_738 sources and 6583F0."""

import json

import ida_bytes
import ida_hexrays
import ida_lines

out = {}
try:
    out["6583F0"] = str(ida_hexrays.decompile(0x7FF88C6583F0))[:900]
except Exception as exc:  # noqa: BLE001
    out["6583F0"] = "ERR " + str(exc)

lines = []
START, END = 0x7FF88C7E2B40, 0x7FF88C7E2BF0
e = START
while e < END:
    lines.append(f"{hex(e)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(e, 0) or '')}")
    nxt = ida_bytes.next_head(e, END)
    e = nxt if nxt != e else e + 1
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\slider_mark_anchor.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
out["path"] = path
print(json.dumps(out, ensure_ascii=False, indent=1)[:1800])
