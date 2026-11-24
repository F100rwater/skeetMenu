"""Read combo/colour layout constants and the keybind text position code."""

import json
import struct

import ida_bytes
import ida_lines
import ida_name
import idaapi

NAMES = ["dword_7FF88CACAD94", "dword_7FF88CACAD98", "dword_7FF88CACAC90",
         "dword_7FF88CA771CC", "dword_7FF88CACAD4C"]
out = {"consts": {}}
for name in NAMES:
    ea = ida_name.get_name_ea(idaapi.BADADDR, name)
    if ea == idaapi.BADADDR:
        continue
    raw = ida_bytes.get_bytes(ea, 4)
    if raw and len(raw) == 4:
        out["consts"][name.replace("dword_7FF88C", "")] = struct.unpack("<f", raw)[0]
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\keybind_text.disasm.txt"
open(path, "w", encoding="utf-8").write("")
# keybind text position: scan 7C8CD0 for the 8A0C90 call and preceding 20 instructions
start = 0x7FF88C7C8CD0
end = 0x7FF88C7C9900
lines = []
ea = start
while ea < end:
    lines.append(f"{hex(ea)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or '')}")
    nxt = ida_bytes.next_head(ea, end)
    ea = nxt if nxt != ea else ea + 1
open(path, "w", encoding="utf-8").write("\n".join(lines))
out["keybind_disasm"] = {"path": path, "lines": len(lines)}
print(json.dumps(out, indent=1))
