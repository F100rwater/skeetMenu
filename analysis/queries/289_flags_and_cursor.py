import json
import re

import ida_funcs
import ida_nalt
import ida_segment
import ida_ua
import idautils
import idc

out = {"strings": [], "flag_writes": [], "imports": [], "mouse_layout_funcs": []}

WANT = ("resize", "cursor", "sizense", "sizeall", "nwse", "nesw", "grip",
        "nchittest", "sizenwse", "sizenesw", "sizeall")
for st in idautils.Strings():
    text = str(st)
    low = text.lower()
    if any(w in low for w in WANT):
        out["strings"].append({"ea": hex(st.ea), "text": text[:160]})

# Writes to bytes +0xC9 / +0xCA (Main+201/202 suppress-save flags).
for seg in idautils.Segments():
    s = ida_segment.getseg(seg)
    if not s or ida_segment.get_segm_class(s) != "CODE":
        continue
    ea = s.start_ea
    while ea < s.end_ea:
        insn = ida_ua.insn_t()
        if ida_ua.decode_insn(insn, ea):
            for i, op in enumerate(insn.ops):
                if i == 0 and op.type in (ida_ua.o_phrase, ida_ua.o_displ):
                    off = op.addr & 0xFFFFFFFF
                    if off not in (0xC9, 0xCA, 0xC8):
                        continue
                    operand = idc.print_operand(ea, i)
                    if re.search(r"\[\s*(rsp|rbp|esp|ebp)\b", operand, re.I):
                        continue
                    mnem = idc.print_insn_mnem(ea)
                    if mnem not in ("mov", "and", "or", "xor", "inc", "dec", "add", "sub"):
                        continue
                    f = ida_funcs.get_func(ea)
                    out["flag_writes"].append({
                        "ea": hex(ea),
                        "func": hex(f.start_ea) if f else None,
                        "func_name": idc.get_func_name(f.start_ea) if f else None,
                        "offset": hex(off),
                        "operand": operand,
                        "disasm": idc.generate_disasm_line(ea, 0),
                    })
        ea = idc.next_head(ea, s.end_ea)

# Imports of cursor/window APIs.
try:
    for idx in range(ida_nalt.get_import_module_qty()):
        mod = ida_nalt.get_import_module_name(idx)
        def cb(ea, name, ordinal):
            if name and any(w in name.lower() for w in ("cursor", "setcursor", "loadcursor",
                                                        "getcursorpos", "screentoclient",
                                                        "clienttoscreen", "nchittest")):
                out["imports"].append({"module": mod, "ea": hex(ea), "name": name})
            return True
        ida_nalt.enum_import_names(idx, cb)
except Exception as exc:  # noqa: BLE001
    out["imports"].append({"error": str(exc)})

# Functions that touch the current layout object (7B3380) and mouse state.
LAYOUT_CUR = 0x7FF88C7B3380
MOUSE = {0x7FF88C7AF200, 0x7FF88C7AF270, 0x7FF88C7AF2B0}
layout_callers = set()
for x in idautils.XrefsTo(LAYOUT_CUR):
    f = ida_funcs.get_func(x.frm)
    if f:
        layout_callers.add(f.start_ea)
mouse_callers = set()
for m in MOUSE:
    for x in idautils.XrefsTo(m):
        f = ida_funcs.get_func(x.frm)
        if f:
            mouse_callers.add(f.start_ea)
for ea in sorted(layout_callers & mouse_callers):
    out["mouse_layout_funcs"].append({
        "ea": hex(ea),
        "name": idc.get_func_name(ea),
        "size": idc.get_func_attr(ea, idc.FUNCATTR_END) - ea,
    })

print(json.dumps(out, indent=1, ensure_ascii=False))
