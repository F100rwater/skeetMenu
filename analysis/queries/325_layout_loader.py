"""Decompile the layout loader around 0x5B0B6D and scan for code writing GUI+0x1E8..0x1F4."""

import json

import ida_bytes
import ida_funcs
import ida_lines
import ida_hexrays
import idautils

out = {}
fn = ida_funcs.get_func(0x7FF88C5B0B6D)
if fn:
    out["loader_fn"] = hex(fn.start_ea)
    try:
        p = str(ida_hexrays.decompile(fn.start_ea))
        path = r"C:\work\gs_imgui\analysis\evidence\pseudo\layout_loader.c"
        open(path, "w", encoding="utf-8").write(p)
        out["loader"] = {"path": path, "len": len(p), "head": p[:1500]}
    except Exception as exc:  # noqa: BLE001
        out["loader"] = "ERR " + str(exc)

# scan all functions for writes with displacement 1E8h/1ECh/1F0h/1F4h/1E4h
hits = []
for f in idautils.Functions():
    fn = ida_funcs.get_func(f)
    if not fn:
        continue
    ea = fn.start_ea
    while ea < fn.end_ea:
        line = ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or "")
        if ("+1E8h" in line or "+1ECh" in line or "+1F0h" in line or
                "+1F4h" in line or "+1E4h" in line) and line.startswith(("mov", "add", "sub")):
            hits.append({"fn": hex(fn.start_ea), "at": hex(ea), "line": line.strip()})
            if len(hits) > 60:
                break
        nxt = ida_bytes.next_head(ea, fn.end_ea)
        ea = nxt if nxt != ea else ea + 1
    if len(hits) > 60:
        break
out["field_hits"] = hits[:60]
print(json.dumps(out, ensure_ascii=False, indent=1)[:5500])
