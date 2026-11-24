"""Decompile the button drawer 7BFEB0 and dump its disassembly."""

import json

import ida_bytes
import ida_hexrays
import ida_lines

FN = 0x7FF88C7BFEB0
out = {}
try:
    pseudo = str(ida_hexrays.decompile(FN))
    path = r"C:\work\gs_imgui\analysis\evidence\pseudo\button_7BFEB0.c"
    open(path, "w", encoding="utf-8").write(pseudo)
    out["pseudo"] = path
    out["len"] = len(pseudo)
except Exception as exc:  # noqa: BLE001
    out["error"] = str(exc)
lines = []
ea = FN
for _ in range(400):
    lines.append(f"{hex(ea)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or '')}")
    nxt = ida_bytes.next_head(ea, FN + 0x800)
    if nxt == ea:
        break
    ea = nxt
path2 = r"C:\work\gs_imgui\analysis\evidence\pseudo\button_7BFEB0.disasm.txt"
open(path2, "w", encoding="utf-8").write("\n".join(lines))
out["disasm"] = {"path": path2, "lines": len(lines)}
print(json.dumps(out, indent=1))
