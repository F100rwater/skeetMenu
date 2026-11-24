"""Decode 7B76D0 section grids from sub-builder disassembly.

Hex-Rays drops the 6306F0 immediate operands, so the grid vectors and the
four float options (a4..a7) are recovered from the raw instruction stream.

Read-only. Prints one JSON object with one entry per section call.
"""

import json
import re
import struct

import ida_bytes
import ida_funcs
import ida_hexrays
import ida_lines
import ida_name
import idaapi
import idc

TARGET = 0x7FF88C7B76D0
VEC = 0x7FF88C6306F0
PACK = 0x7FF88C7F5BF0
FUNCS = {
    "rage_82B830": 0x7FF88C82B830,
    "legit_82D3B0": 0x7FF88C82D3B0,
    "visuals_82FB30": 0x7FF88C82FB30,
}

SYM_RE = re.compile(r"cs:(X|dword_7FF88C[0-9A-F]+)")
MOVSS_RE = re.compile(r"^\s*movss\s+(xmm[0-9]|dword ptr \[[^\]]+\]),\s*(.+)$")
XORPS_RE = re.compile(r"^\s*xorps\s+(xmm[0-9]),\s*\1\s*$")
LEA_RE = re.compile(r"^\s*lea\s+rcx,\s*(a[A-Za-z0-9_]+)")
R8_RE = re.compile(r"^\s*(xor\s+r8d,\s*r8d|mov\s+r8d,\s*(.+))$")
BRACKET_RE = re.compile(r"\[rsp\+([0-9A-F]+)h\+([a-zA-Z0-9_]+)\]")


def read_float_sym(sym):
    ea = ida_name.get_name_ea(idaapi.BADADDR, sym)
    if ea == idaapi.BADADDR:
        return None
    raw = ida_bytes.get_bytes(ea, 4)
    if not raw or len(raw) != 4:
        return None
    return struct.unpack("<f", raw)[0]


def resolve_operand(text):
    """Return (value, source) for an operand text."""
    text = text.strip()
    m = SYM_RE.search(text)
    if m:
        return read_float_sym(m.group(1)), m.group(1)
    if text.startswith("X") or text == "X":
        return read_float_sym("X"), "X"
    if re.fullmatch(r"-?\d+(?:\.\d+)?", text):
        return float(text), text
    if re.fullmatch(r"[0-9A-F]+h", text):
        try:
            return float(int(text[:-1], 16)), text
        except ValueError:
            pass
    return None, text


def classify_stack_slot(expr, frame):
    """Map '[rsp+FRAMEh+var_X]' or '[rsp+NNh]' to outgoing stack arg index."""
    m = re.search(r"\[rsp\+([0-9A-F]+)h\+var_([0-9A-F]+)\]", expr)
    if m:
        off = int(m.group(1), 16) - int(m.group(2), 16)
    else:
        m = re.search(r"\[rsp\+([0-9A-F]+)h\]", expr)
        if not m:
            return None
        off = int(m.group(1), 16)
    if off == 0x20:
        return 4  # a5
    if off == 0x28:
        return 5  # a6
    if off == 0x30:
        return 6  # a7
    return None


def last_reg_write(instrs, idx, reg, back=8):
    """Find the last instruction before idx that writes reg."""
    for j in range(idx - 1, max(-1, idx - back - 1), -1):
        text = instrs[j]["text"]
        m = XORPS_RE.match(text)
        if m and m.group(1) == reg:
            return 0.0, "zero"
        m = MOVSS_RE.match(text)
        if m and m.group(1) == reg:
            value, src = resolve_operand(m.group(2))
            return value, src
    return None, None


def eq_call(text, ea):
    return text.strip().startswith("call") and f"sub_{ea:09X}" in text.upper()


def collect(fn_ea):
    fn = ida_funcs.get_func(fn_ea)
    if fn is None:
        return []
    instrs = []
    ea = fn.start_ea
    while ea < fn.end_ea:
        line = ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or "")
        instrs.append({"ea": ea, "text": line})
        nxt = ida_bytes.next_head(ea, fn.end_ea)
        ea = nxt if nxt != ea else ea + 1

    frame = 0
    heads = [i["ea"] for i in instrs]
    # Infer the frame name prefix from the first stack reference.
    for ins in instrs:
        m = re.search(r"\[rsp\+([0-9A-F]+)h\+", ins["text"])
        if m:
            frame = int(m.group(1), 16)
            break

    out = []
    for i, ins in enumerate(instrs):
        if not (ins["text"].strip().startswith("call") and "7FF88C7B76D0" in ins["text"].upper()):
            continue
        label = None
        for j in range(i - 1, max(-1, i - 16), -1):
            m = LEA_RE.match(instrs[j]["text"])
            if m:
                label = m.group(1)
                break

        # grid: nearest 7F5BF0, then the two 6306F0 calls before it
        pack_idx = None
        for j in range(i - 1, max(-1, i - 60), -1):
            if "7FF88C7F5BF0" in instrs[j]["text"].upper():
                pack_idx = j
                break
        grid = None
        if pack_idx is not None:
            vecs = []
            k = pack_idx - 1
            while k >= 0 and len(vecs) < 2:
                if "7FF88C6306F0" in instrs[k]["text"].upper():
                    vx, sx = last_reg_write(instrs, k, "xmm1")
                    vy, sy = last_reg_write(instrs, k, "xmm2")
                    vecs.append((vx, vy, sx, sy))
                k -= 1
            vecs.reverse()
            if len(vecs) == 2 and None not in (vecs[0][0], vecs[0][1], vecs[1][0], vecs[1][1]):
                grid = [vecs[0][0], vecs[0][1], vecs[1][0], vecs[1][1]]

        # flags (r8d)
        flags = None
        for j in range(i - 1, max(-1, i - 12), -1):
            m = R8_RE.match(instrs[j]["text"])
            if m:
                if m.group(1).startswith("xor"):
                    flags = 0
                else:
                    flags = m.group(2)
                break

        # a4 (xmm3)
        a4, a4_src = last_reg_write(instrs, i, "xmm3", back=12)

        # a5..a7 from outgoing stack slots
        stack = {4: [None, None], 5: [None, None], 6: [None, None]}
        for j in range(i - 1, max(-1, i - 20), -1):
            text = instrs[j]["text"]
            if not text.strip().startswith("movss"):
                continue
            m = re.match(r"^\s*movss\s+dword ptr (\[[^\]]+\]),\s*(xmm[0-9])$", text)
            if not m:
                continue
            slot = classify_stack_slot(m.group(1), frame)
            if slot is None or stack[slot][0] is not None:
                continue
            value, src = last_reg_write(instrs, j, m.group(2), back=6)
            if value is not None:
                stack[slot] = [value, src]

        out.append({
            "ea": hex(ins["ea"]),
            "label": label,
            "grid": grid,
            "flags": flags,
            "a4": a4,
            "a5": stack[4][0],
            "a6": stack[5][0],
            "a7": stack[6][0],
            "src": {"a4": a4_src,
                    "a5": stack[4][1],
                    "a6": stack[5][1],
                    "a7": stack[6][1]},
        })
    return out


result = {}
for name, ea in FUNCS.items():
    result[name] = collect(ea)
print(json.dumps(result, ensure_ascii=False, indent=1))
