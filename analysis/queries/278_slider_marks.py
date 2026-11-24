"""Decode the slider +/- marks: decompile 7F4880 / 7F4AD0 / 7F5040 and scan
7E18A0 for the glyph text source (byte stores of '+'/'-', or string refs)."""

import json

import ida_bytes
import ida_funcs
import ida_hexrays
import ida_lines
import idc

out = {}
for fn, name in ((0x7FF88C7F4880, "h_7F4880"), (0x7FF88C7F4AD0, "h_7F4AD0"),
                 (0x7FF88C7F5040, "h_7F5040"), (0x7FF88C7F8350, "h_7F8350")):
    try:
        p = str(ida_hexrays.decompile(fn))
        path = rf"C:\work\gs_imgui\analysis\evidence\pseudo\{name}.c"
        open(path, "w", encoding="utf-8").write(p)
        out[name] = {"len": len(p), "head": p[:900]}
    except Exception as exc:  # noqa: BLE001
        out[name] = "ERR " + str(exc)

# scan slider for '+'/'-' byte immediates and 7F4880 arg setup
fn = ida_funcs.get_func(0x7FF88C7E18A0)
hits = []
ea = fn.start_ea
while ea < fn.end_ea:
    line = ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or "")
    s = line.strip()
    if ("2Bh" in s and ("mov" in s or "byte" in s)) or ("2Dh" in s and ("mov" in s or "byte" in s)):
        hits.append({"at": hex(ea), "line": s})
    nxt = ida_bytes.next_head(ea, fn.end_ea)
    ea = nxt if nxt != ea else ea + 1
out["plus_minus_stores"] = hits[:30]
print(json.dumps(out, ensure_ascii=False, indent=1)[:4200])
