"""Resolve 5CC090 (string compare) and extract the Undefeated font blob."""

import json
import os

import ida_bytes
import ida_funcs
import ida_hexrays
import ida_lines

OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
out = {}
for name, ea in {"5CC090": 0x7FF88C5CC090}.items():
    fn = ida_funcs.get_func(ea)
    info = {"ea": hex(ea)}
    if fn:
        info["size"] = fn.end_ea - ea
        try:
            info["pseudo"] = str(ida_hexrays.decompile(ea))
        except Exception as exc:  # noqa: BLE001
            info["pseudo"] = f"ERR {exc}"
        path = os.path.join(OUT, f"sub_7FF88C{name}.disasm.txt")
        lines = []
        cur = ea
        while cur < fn.end_ea:
            lines.append(f"{hex(cur)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(cur, 0) or '')}")
            nxt = ida_bytes.next_head(cur, fn.end_ea)
            cur = nxt if nxt != cur else cur + 1
        open(path, "w", encoding="utf-8").write("\n".join(lines))
        info["disasm_path"] = path
    out[name] = info

# Extract the font blob used by qword_CE163B0 (87AF10 args: data, size).
data_ea = 0x7FF88CBA5DC0
size = ida_bytes.get_dword(0x7FF88CAB0934) if True else 0
blob = ida_bytes.get_bytes(data_ea, size) or b""
path = r"C:\work\gs_imgui\analysis\extracted\undefeated_weapons.ttf"
os.makedirs(os.path.dirname(path), exist_ok=True)
open(path, "wb").write(blob)
out["font"] = {"ea": hex(data_ea), "size": size, "path": path,
               "head": blob[:16].hex()}
print(json.dumps(out, ensure_ascii=False))
