"""Dump the Rage weapon selector drawing function (7D3DB0) and its texture refs.

Goal: identify how the weapon sprite in the Weapon type section is produced
(embedded texture vs icon glyph) and which data/UVs it uses.
"""

import json
import os

import ida_bytes
import ida_funcs
import ida_hexrays
import ida_lines

OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
START = 0x7FF88C7D3DB0
out = {}
try:
    func = ida_funcs.get_func(START)
    end = func.end_ea
    out["start"] = hex(START)
    out["end"] = hex(end)
    out["size"] = end - START
    try:
        out["pseudo"] = str(ida_hexrays.decompile(START))
    except Exception as exc:  # noqa: BLE001
        out["pseudo"] = f"ERR {exc}"
    path = os.path.join(OUT, "sub_7FF88C7D3DB0_weapon_selector.disasm.txt")
    lines = []
    ea = START
    while ea < end:
        lines.append(f"{hex(ea)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or '')}")
        nxt = ida_bytes.next_head(ea, end)
        ea = nxt if nxt != ea else ea + 1
    open(path, "w", encoding="utf-8").write("\n".join(lines))
    out["disasm_path"] = path
    out["lines"] = len(lines)
except Exception as exc:  # noqa: BLE001
    out["error"] = str(exc)
print(json.dumps({k: (v[:600] + "...") if k == "pseudo" and isinstance(v, str) and len(v) > 600 else v
                  for k, v in out.items()}, ensure_ascii=False))
