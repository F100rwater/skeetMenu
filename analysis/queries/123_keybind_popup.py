"""Dump the keybind widget 7C8CD0 and look for its popup (100x82) drawing."""

import json
import os

import ida_bytes
import ida_funcs
import ida_hexrays
import ida_lines

OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
START = 0x7FF88C7C8CD0
fn = ida_funcs.get_func(START)
out = {"size": fn.end_ea - START if fn else None}
try:
    pseudo = str(ida_hexrays.decompile(START))
    path = os.path.join(OUT, "sub_7FF88C7C8CD0_keybind.c")
    open(path, "w", encoding="utf-8").write(pseudo)
    out["pseudo_path"] = path
    out["pseudo_len"] = len(pseudo)
except Exception as exc:  # noqa: BLE001
    out["pseudo_error"] = str(exc)
if fn:
    path = os.path.join(OUT, "sub_7FF88C7C8CD0_keybind.disasm.txt")
    lines = []
    ea = START
    while ea < fn.end_ea:
        lines.append(f"{hex(ea)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or '')}")
        nxt = ida_bytes.next_head(ea, fn.end_ea)
        ea = nxt if nxt != ea else ea + 1
    open(path, "w", encoding="utf-8").write("\n".join(lines))
    out["disasm_path"] = path
    out["lines"] = len(lines)
print(json.dumps(out))
