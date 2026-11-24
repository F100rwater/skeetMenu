"""Mine tooltip texts and associate them with the preceding widget's config key.

Scans the page-builder functions 819DA0 (all pages), 82B830 (Aimbot section)
and 82FB30 (Visuals) for calls to the tooltip drawer 7BF2B0. For each call
the tooltip argument is the last `lea rcx, <addr>` before it (plain string or
control-byte blob). The nearest preceding widget call gives the label (rcx
lea); walking further back finds the descriptor key string.
"""

import json

import ida_bytes
import ida_funcs
import ida_lines
import idc

FUNCS = [0x7FF88C819DA0, 0x7FF88C82B830, 0x7FF88C82FB30]
TOOLTIP_EA = 0x7FF88C7BF2B0
WIDGETS = {0x7FF88C7BE890: "checkbox", 0x7FF88C7E18A0: "slider_int",
           0x7FF88C7E3BF0: "slider_float", 0x7FF88C7C0A00: "combo",
           0x7FF88C7CD440: "combo_core", 0x7FF88C7C8CD0: "keybind",
           0x7FF88C7C6100: "color", 0x7FF88C7CA440: "group",
           0x7FF88C7C08D0: "checkbox_core"}


def read_text(ea, limit=1200):
    raw = ida_bytes.get_bytes(ea, limit)
    if not raw:
        return None
    z = raw.find(b"\x00")
    if z >= 0:
        raw = raw[:z]
    if not raw:
        return None
    printable = sum(1 for b in raw if 32 <= b < 127 or b in (9, 10))
    if printable / max(1, len(raw)) < 0.9:
        return {"raw": raw[:200].hex()}
    return {"text": raw.decode("latin-1")}


def is_key_like(s):
    if not s or "text" not in s:
        return False
    t = s["text"]
    if t.startswith("##"):
        return True
    if " " in t or "%" in t:
        return False
    return "_" in t and any(c.islower() for c in t)


def is_lea(line):
    return line.startswith("lea")


out = []
for fea in FUNCS:
    fn = ida_funcs.get_func(fea)
    if not fn:
        continue
    insns = []
    ea = fn.start_ea
    while ea < fn.end_ea:
        insns.append(ea)
        nxt = ida_bytes.next_head(ea, fn.end_ea)
        ea = nxt if nxt != ea else ea + 1
    lines = [ida_lines.tag_remove(ida_lines.generate_disasm_line(a, 0) or "")
             for a in insns]
    for i, a in enumerate(insns):
        line = lines[i]
        if not line.startswith("call"):
            continue
        if idc.get_operand_value(a, 0) & 0xFFFFFFFFFFFF != TOOLTIP_EA:
            continue
        tip = None
        for back in range(i - 1, max(-1, i - 12), -1):
            l2 = lines[back]
            if is_lea(l2) and "rcx" in l2.split(",")[0]:
                tip = read_text(idc.get_operand_value(insns[back], 1))
                break
        widget = None
        widget_idx = None
        for back in range(i - 1, max(-1, i - 80), -1):
            if not lines[back].startswith("call"):
                continue
            tgt = idc.get_operand_value(insns[back], 0) & 0xFFFFFFFFFFFF
            if tgt in WIDGETS:
                widget = WIDGETS[tgt]
                widget_idx = back
                break
        label = None
        key = None
        if widget_idx is not None:
            for back in range(widget_idx - 1, max(-1, widget_idx - 10), -1):
                l2 = lines[back]
                if is_lea(l2) and "rcx" in l2.split(",")[0]:
                    label = read_text(idc.get_operand_value(insns[back], 1))
                    if label:
                        break
            for back in range(widget_idx - 1, max(-1, widget_idx - 40), -1):
                l2 = lines[back]
                if not is_lea(l2):
                    continue
                s = read_text(idc.get_operand_value(insns[back], 1))
                if is_key_like(s):
                    key = s["text"]
                    break
        out.append({"func": hex(fn.start_ea), "at": hex(a), "widget": widget,
                    "label": label["text"] if label and "text" in label else None,
                    "key": key, "tooltip": tip})
print(json.dumps(out, ensure_ascii=False, indent=1))
