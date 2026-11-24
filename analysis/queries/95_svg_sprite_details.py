"""Disassemble the SVG sprite loader 7D8630 and inspect its args/data.

Also count embedded SVGs and check the sprite cache helper 5CC0C0.
"""

import json
import os

import ida_bytes
import ida_funcs
import ida_lines
import ida_hexrays
import idautils

OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
out = {}
for name, ea in {"7D8630": 0x7FF88C7D8630, "5CC0C0": 0x7FF88C5CC0C0,
                 "78F940": 0x7FF88C78F940, "8A5660": 0x7FF88C8A5660}.items():
    info = {"ea": hex(ea)}
    fn = ida_funcs.get_func(ea)
    if fn:
        info["size"] = fn.end_ea - ea
        path = os.path.join(OUT, f"sub_7FF88C{name}.disasm.txt")
        lines = []
        cur = ea
        while cur < fn.end_ea:
            lines.append(f"{hex(cur)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(cur, 0) or '')}")
            nxt = ida_bytes.next_head(cur, fn.end_ea)
            cur = nxt if nxt != cur else cur + 1
        open(path, "w", encoding="utf-8").write("\n".join(lines))
        info["disasm_path"] = path
        info["lines"] = len(lines)
        try:
            info["pseudo_len"] = len(str(ida_hexrays.decompile(ea)))
        except Exception:  # noqa: BLE001
            pass
    out[name] = info

# Count embedded SVG documents and list their addresses/sizes.
svgs = []
for s in idautils.Strings():
    try:
        text = str(s)
    except Exception:  # noqa: BLE001
        continue
    if text.startswith("<svg"):
        svgs.append({"ea": hex(s.ea), "len": s.length,
                     "prefix": text[:80]})
out["svgs"] = svgs
print(json.dumps(out, ensure_ascii=False, indent=1))
