"""Dump disassembly for the smallest tab cases and decompile frequent helpers."""

import json
import os

import ida_bytes
import ida_funcs
import ida_hexrays
import ida_lines

OUT_DIR = r"C:\work\gs_imgui\analysis\evidence\pseudo"

RANGES = [
    ("case2_legit", 0x7FF88C81D044, 0x7FF88C81DE1E),
    ("case3_visuals", 0x7FF88C81DE1E, 0x7FF88C81EA8A),
]

HELPERS = [
    0x7FF88C593880,
    0x7FF88C5938C0,
    0x7FF88C5E84A0,
    0x7FF88C7BE890,
    0x7FF88C6306F0,
    0x7FF88C7CA440,
]

os.makedirs(OUT_DIR, exist_ok=True)
summary = {"disasm": [], "helpers": []}

for label, start, end in RANGES:
    path = os.path.join(OUT_DIR, f"819da0_{label}.disasm.txt")
    lines = []
    ea = start
    while ea < end:
        line = ida_lines.generate_disasm_line(ea, 0)
        lines.append(f"{hex(ea)}  {line}")
        nxt = ida_bytes.next_head(ea, end)
        ea = nxt if nxt != ea else ea + 1
    with open(path, "w", encoding="utf-8") as fh:
        fh.write("\n".join(lines))
    summary["disasm"].append({"label": label, "start": hex(start), "end": hex(end), "lines": len(lines), "path": path})

for ea in HELPERS:
    func = ida_funcs.get_func(ea)
    name = ida_funcs.get_func_name(ea)
    entry = {"ea": hex(ea), "name": name}
    if func is None:
        entry["error"] = "no function"
        summary["helpers"].append(entry)
        continue
    entry["size"] = func.end_ea - func.start_ea
    try:
        pseudo = str(ida_hexrays.decompile(ea))
    except Exception as exc:
        pseudo = f"// DECOMPILE FAILED: {exc}\n"
        entry["error"] = str(exc)
    entry["pseudo_len"] = len(pseudo)
    path = os.path.join(OUT_DIR, f"{name}_{ea:X}.c")
    with open(path, "w", encoding="utf-8") as fh:
        fh.write(pseudo)
    entry["path"] = path
    summary["helpers"].append(entry)

print(json.dumps(summary, ensure_ascii=False))
