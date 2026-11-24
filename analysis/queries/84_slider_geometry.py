"""Dump slider paint function 7E18A0 plus rect/vec/text helpers.

Resolves how the slider places its label, bar and value text: the Hex-Rays
output left the label call's x/y registers (v16/v17) undefined, so the exact
register flow has to be read from the disassembly.
"""

import json
import os

import ida_bytes
import ida_hexrays
import ida_lines

OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
FUNCS = {
    "7E18A0_slider": (0x7FF88C7E18A0, 0x234E),
    "6306F0_vec": (0x7FF88C6306F0, 0x100),
    "7F5BF0_rect": (0x7FF88C7F5BF0, 0x100),
    "637420_rect_add": (0x7FF88C637420, 0x100),
    "637480_rect_size": (0x7FF88C637480, 0x100),
    "7B1960_advance": (0x7FF88C7B1960, 0x200),
    "8A0C90_text": (0x7FF88C8A0C90, 0x200),
    "89DB20_box2": (0x7FF88C89DB20, 0x200),
    "89D7C0_rect": (0x7FF88C89D7C0, 0x200),
}
out = {}
for name, (start, size) in FUNCS.items():
    path = os.path.join(OUT, f"sub_7FF88C{name}.disasm.txt")
    lines = []
    ea = start
    end = start + size
    while ea < end:
        lines.append(f"{hex(ea)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or '')}")
        nxt = ida_bytes.next_head(ea, end)
        ea = nxt if nxt != ea else ea + 1
    open(path, "w", encoding="utf-8").write("\n".join(lines))
    info = {"path": path, "lines": len(lines)}
    try:
        info["pseudo"] = str(ida_hexrays.decompile(start))[:12000]
    except Exception as exc:  # noqa: BLE001
        info["pseudo"] = f"ERR {exc}"
    out[name] = info
print(json.dumps(out, ensure_ascii=False)[:4000])
