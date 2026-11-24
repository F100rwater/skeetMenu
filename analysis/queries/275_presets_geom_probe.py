"""Presets geometry probe: float constants + disassembly around the ConfigsList setup."""
import json
import struct

import ida_bytes
import ida_lines
import ida_name
import idaapi

NAMES = [
    "X",
    "dword_7FF88CA771F0",
    "dword_7FF88CA771A4",
    "dword_7FF88CA771B8",
    "dword_7FF88CACAD0C",
    "dword_7FF88CAE229C",
    "dword_7FF88CA771B0",
    "dword_7FF88CA771C0",
    "dword_7FF88CA771C8",
    "dword_7FF88CA771F8",
    "dword_7FF88CACACE8",
    "dword_7FF88CACAD1C",
    "dword_7FF88CACACF0",
    "dword_7FF88CACAD50",
]

consts = {}
for name in NAMES:
    ea = ida_name.get_name_ea(idaapi.BADADDR, name)
    if ea == idaapi.BADADDR:
        consts[name] = "missing"
        continue
    raw = ida_bytes.get_bytes(ea, 8)
    entry = {"ea": hex(ea)}
    if raw and len(raw) >= 4:
        entry["f0"] = struct.unpack("<f", raw[0:4])[0]
    if raw and len(raw) >= 8:
        entry["f1"] = struct.unpack("<f", raw[4:8])[0]
    consts[name] = entry

start = 0x7FF88C829940
end = 0x7FF88C829A60
lines = []
ea = start
while ea < end:
    lines.append(f"{hex(ea)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or '')}")
    nxt = ida_bytes.next_head(ea, end)
    ea = nxt if nxt != ea else ea + 1

print(json.dumps({"consts": consts, "disasm": lines}, indent=1, ensure_ascii=False))
