"""Dump 7BF2B0 disassembly and the tooltip offset/size constants."""

import json
import os

import ida_bytes
import ida_funcs
import ida_lines
import ida_name
import idaapi
import struct

START = 0x7FF88C7BF2B0
fn = ida_funcs.get_func(START)
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\sub_7FF88C7BF2B0_tooltip.disasm.txt"
lines = []
ea = START
while fn and ea < fn.end_ea:
    lines.append(f"{hex(ea)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or '')}")
    nxt = ida_bytes.next_head(ea, fn.end_ea)
    ea = nxt if nxt != ea else ea + 1
open(path, "w", encoding="utf-8").write("\n".join(lines))
out = {"path": path, "lines": len(lines)}
floats = {}
for sym in ["dword_7FF88CA69F8C", "dword_7FF88CA69F88", "dword_7FF88CA69F90",
            "dword_7FF88CA69FA0", "dword_7FF88CA69F94"]:
    e = ida_name.get_name_ea(idaapi.BADADDR, sym)
    if e != idaapi.BADADDR:
        floats[sym] = struct.unpack("<f", ida_bytes.get_bytes(e, 4))[0]
out["floats"] = floats
print(json.dumps(out, ensure_ascii=False))
