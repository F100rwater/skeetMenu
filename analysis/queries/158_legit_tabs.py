"""U7: dump the Legit weapon sub-tab call sites (7BB3F0 within 819DA0) with
their arguments and the surrounding geometry."""

import json

import ida_bytes
import ida_lines
import idc

RANGES = [(0x7FF88C81D100, 0x7FF88C81D340),
          (0x7FF88C81DFC0, 0x7FF88C81E2F0)]
out = {"calls": [], "windows": []}
for start, end in RANGES:
    lines = []
    ea = start
    while ea < end:
        line = ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or "")
        lines.append(f"{hex(ea)}  {line}")
        if line.startswith("call") and "7BB3F0" in line:
            out["calls"].append({"at": hex(ea), "ctx": lines[-10:]})
        nxt = ida_bytes.next_head(ea, end)
        ea = nxt if nxt != ea else ea + 1
    path = rf"C:\work\gs_imgui\analysis\evidence\pseudo\legit_tabs_{start:X}.disasm.txt"
    open(path, "w", encoding="utf-8").write("\n".join(lines))
    out["windows"].append({"path": path, "lines": len(lines)})
print(json.dumps(out, ensure_ascii=False, indent=1)[:4000])
