"""Dump widget wrappers and the layout cursor advance (7B1960).

Goal: exact vertical rhythm for group / slider / combo / checkbox rows, i.e.
how far layout+0x3C/+0x40 (cursor) moves after each control.
"""

import json
import os

import ida_bytes
import ida_funcs
import ida_hexrays
import ida_lines

OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
FUNCS = {
    "7B1960_cursor": 0x7FF88C7B1960,
    "7C08D0_slider_wrapper": 0x7FF88C7C08D0,
    "7C0A00_combo_wrapper": 0x7FF88C7C0A00,
    "7CA440_group": 0x7FF88C7CA440,
}
out = {}
for name, start in FUNCS.items():
    info = {"start": hex(start)}
    try:
        func = ida_funcs.get_func(start)
        end = func.end_ea
        info["end"] = hex(end)
        info["size"] = end - start
        try:
            info["pseudo"] = str(ida_hexrays.decompile(start))
        except Exception as exc:  # noqa: BLE001
            info["pseudo"] = f"ERR {exc}"
        path = os.path.join(OUT, f"sub_7FF88C{name}.disasm.txt")
        lines = []
        ea = start
        while ea < end:
            lines.append(f"{hex(ea)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or '')}")
            nxt = ida_bytes.next_head(ea, end)
            ea = nxt if nxt != ea else ea + 1
        open(path, "w", encoding="utf-8").write("\n".join(lines))
        info["disasm_path"] = path
        info["lines"] = len(lines)
    except Exception as exc:  # noqa: BLE001
        info["error"] = str(exc)
    out[name] = info
print(json.dumps({k: {kk: (vv[:900] + "...") if kk == "pseudo" and isinstance(vv, str) and len(vv) > 900 else vv
                      for kk, vv in v.items()} for k, v in out.items()}, ensure_ascii=False))
