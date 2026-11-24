"""Decompile the layout object and geometry primitives used by widgets."""

import json
import os

import ida_funcs
import ida_hexrays
import idautils

OUT_DIR = r"C:\work\gs_imgui\analysis\evidence\pseudo"

TARGETS = {
    0x7FF88C7B3380: "layout_getter",
    0x7FF88C7B1960: "layout_add_rect",
    0x7FF88C7AF320: "layout_hit_test",
    0x7FF88C7F5BF0: "rect_from_pos_size",
    0x7FF88C7B3710: "layout_push_or_begin",
    0x7FF88C7B36C0: "layout_reset",
    0x7FF88C7B3670: "layout_pop",
    0x7FF88C7B33C0: "layout_end",
    0x7FF88C7B3520: "layout_state_a",
    0x7FF88C7B34D0: "layout_state_b",
    0x7FF88C8B2980: "vec2_equal",
    0x7FF88C8B2F80: "vec2_transform",
}

summary = []
os.makedirs(OUT_DIR, exist_ok=True)
for ea, note in TARGETS.items():
    func = ida_funcs.get_func(ea)
    name = ida_funcs.get_func_name(ea)
    entry = {"ea": hex(ea), "name": name, "note": note}
    if func is None:
        entry["error"] = "no function"
        summary.append(entry)
        continue
    entry["size"] = func.end_ea - func.start_ea
    entry["callers"] = sorted({hex(x.frm) for x in idautils.XrefsTo(ea, 0)})[:12]
    try:
        pseudo = str(ida_hexrays.decompile(ea))
        entry["error"] = None
    except Exception as exc:
        pseudo = f"// DECOMPILE FAILED: {exc}\n"
        entry["error"] = str(exc)
    entry["pseudo_len"] = len(pseudo)
    path = os.path.join(OUT_DIR, f"{name}_{ea:X}.c")
    with open(path, "w", encoding="utf-8") as fh:
        fh.write(pseudo)
    entry["path"] = path
    summary.append(entry)

print(json.dumps(summary, ensure_ascii=False))
