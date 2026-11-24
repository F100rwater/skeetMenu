"""Discover every access to the GS menu layout state and the resize gesture.

Runs on the rebuilt GS dump database (image base 0x7ff88c580000).
Outputs JSON + a text summary for evidence.
"""
import json
import os
import re

import ida_bytes
import ida_funcs
import ida_segment
import ida_ua
import idautils
import idc

OUT_DIR = r"C:\work\gs_imgui\analysis\evidence"
TARGET_OFFSETS = {0x1E4, 0x1E8, 0x1EC, 0x1F0, 0x1F4}
WRITE_MNEMS = {"mov", "add", "sub", "and", "or", "xor", "inc", "dec"}

# Menu / layout / persistence functions named in existing evidence.
KNOWN = {
    0x7FF88C80D290: "menu_paint",
    0x7FF88C7B3710: "container_frame",
    0x7FF88C7B76D0: "section_layout",
    0x7FF88C5B07A0: "layout_save",
    0x7FF88C5B0AF0: "layout_load",
    0x7FF88C7B36C0: "layout_set_size",
    0x7FF88C7B3670: "layout_set_origin",
    0x7FF88C7B2A10: "layout_lookup",
    0x7FF88C7AF200: "key_pressed",
    0x7FF88C7AF270: "key_held",
    0x7FF88C7AF2B0: "key_released",
    0x7FF88C755F80: "wndproc_hook",
    0x7FF88C756600: "present",
}

field_accesses = []
for seg in idautils.Segments():
    s = ida_segment.getseg(seg)
    if not s or ida_segment.get_segm_class(s) != "CODE":
        continue
    ea = s.start_ea
    while ea < s.end_ea:
        insn = ida_ua.insn_t()
        if ida_ua.decode_insn(insn, ea):
            for i, op in enumerate(insn.ops):
                if op.type in (ida_ua.o_phrase, ida_ua.o_displ):
                    off = op.addr & 0xFFFFFFFF
                    if off not in TARGET_OFFSETS:
                        continue
                    operand = idc.print_operand(ea, i)
                    if re.search(r"\[\s*(rsp|rbp|esp|ebp)\b", operand, re.I):
                        continue  # stack locals, not the layout state struct
                    mnem = idc.print_insn_mnem(ea)
                    f = ida_funcs.get_func(ea)
                    field_accesses.append({
                        "ea": hex(ea),
                        "func": hex(f.start_ea) if f else None,
                        "func_name": idc.get_func_name(f.start_ea) if f else None,
                        "mnem": mnem,
                        "operand": operand,
                        "op_index": i,
                        "offset": hex(off),
                        "access": "write" if (i == 0 and mnem in WRITE_MNEMS) else "read",
                        "disasm": idc.generate_disasm_line(ea, 0),
                    })
        ea = idc.next_head(ea, s.end_ea)

# Callers of the layout setters and mouse helpers.
callers = {}
for ea, name in KNOWN.items():
    if ea in (0x7FF88C7AF200, 0x7FF88C7AF270, 0x7FF88C7AF2B0,
              0x7FF88C7B36C0, 0x7FF88C7B3670):
        lst = []
        for x in idautils.XrefsTo(ea):
            f = ida_funcs.get_func(x.frm)
            lst.append({
                "from": hex(x.frm),
                "func": hex(f.start_ea) if f else None,
                "func_name": idc.get_func_name(f.start_ea) if f else None,
                "text": idc.generate_disasm_line(x.frm, 0),
            })
        callers[name] = lst

# String xrefs relevant to menu geometry and loading.
string_hits = {}
WANT = {"menu_size_x", "menu_size_y", "menu_pos_x", "menu_pos_y",
        "menu_scale", "menu_3d", "layout.ini", "Main", "corner", "corners"}
for st in idautils.Strings():
    text = str(st)
    if text in WANT:
        refs = []
        for x in idautils.XrefsTo(st.ea):
            f = ida_funcs.get_func(x.frm)
            refs.append({
                "from": hex(x.frm),
                "func": hex(f.start_ea) if f else None,
                "func_name": idc.get_func_name(f.start_ea) if f else None,
                "text": idc.generate_disasm_line(x.frm, 0),
            })
        string_hits[text + "@" + hex(st.ea)] = refs

# Functions that both touch layout setters/mouse helpers and could resize.
caller_funcs = {}
for name in ("layout_set_size", "layout_set_origin"):
    caller_funcs[name] = sorted({c["func"] for c in callers.get(name, []) if c["func"]})
mouse_funcs = set()
for name in ("key_pressed", "key_held", "key_released"):
    mouse_funcs.update({c["func"] for c in callers.get(name, []) if c["func"]})
resize_candidates = sorted(set(caller_funcs["layout_set_size"] +
                               caller_funcs["layout_set_origin"]) & mouse_funcs)

result = {
    "field_accesses": field_accesses,
    "layout_set_size_callers": callers.get("layout_set_size", []),
    "layout_set_origin_callers": callers.get("layout_set_origin", []),
    "mouse_helper_callers_sample": {
        k: callers.get(k, [])[:40] for k in ("key_pressed", "key_held", "key_released")
    },
    "string_xrefs": string_hits,
    "resize_candidate_funcs": resize_candidates,
}
os.makedirs(OUT_DIR, exist_ok=True)
json_path = os.path.join(OUT_DIR, "resize_discovery.json")
with open(json_path, "w", encoding="utf-8") as f:
    json.dump(result, f, indent=1, ensure_ascii=False)

writes = [a for a in field_accesses if a["access"] == "write"]
reads = [a for a in field_accesses if a["access"] == "read"]
print(json.dumps({
    "json": json_path,
    "field_accesses": len(field_accesses),
    "writes": len(writes),
    "reads": len(reads),
    "write_sites": writes[:80],
    "resize_candidates": resize_candidates,
    "string_hit_keys": list(string_hits.keys()),
}, indent=1, ensure_ascii=False))
