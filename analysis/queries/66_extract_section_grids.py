"""Extract every section-container call (7B76D0) and its grid rect from 819DA0.

Runs inside IDA so dword_ constants can be resolved directly. Read-only.
"""

import json
import re

import ida_bytes
import ida_name
import idaapi

PSEUDO = r"C:\work\gs_imgui\analysis\evidence\pseudo\sub_7FF88C819DA0_full.c"

CALL_RE = re.compile(r"sub_7FF88C7B76D0\((?P<args>.*)\);")
CASE_RE = re.compile(r"^\s*case (\d+):")
F5BF0_RE = re.compile(r"(?P<out>v\d+)\s*=\s*\*\((?:__int128|_OWORD) \*\)sub_7FF88C7F5BF0\([^,]+,\s*(?P<a>v\d+),\s*(?P<b>v\d+)\);")
VEC_RE = re.compile(r"(?P<var>v\d+)\s*=\s*sub_7FF88C6306F0\((?P<rest>.*)\);")
FLOAT_TOKEN_RE = re.compile(r"\*\(float \*\)&(?P<sym>dword_7FF88C[0-9A-F]+)|(?P<num>-?\d+(?:\.\d+)?)")


def read_float_at(name):
    ea = ida_name.get_name_ea(idaapi.BADADDR, name)
    if ea == idaapi.BADADDR:
        return None
    raw = ida_bytes.get_bytes(ea, 4)
    if not raw:
        return None
    import struct
    return struct.unpack("<f", raw)[0]


def parse_value(token):
    m = FLOAT_TOKEN_RE.search(token)
    if not m:
        return None
    if m.group("sym"):
        return read_float_at(m.group("sym"))
    try:
        return float(m.group("num"))
    except Exception:
        return None


def parse_vec(line, var):
    m = VEC_RE.search(line)
    if not m or m.group("var") != var:
        return None
    rest = m.group("rest")
    # Skip the output pointer (first argument), then parse the next two args.
    parts = rest.split(",")
    if len(parts) < 3:
        return None
    return (parse_value(parts[1]), parse_value(parts[2]))


lines = open(PSEUDO, encoding="utf-8").read().splitlines()
current_case = None
rows = []
for idx, line in enumerate(lines):
    cm = CASE_RE.match(line)
    if cm:
        current_case = int(cm.group(1))
        continue
    call = CALL_RE.search(line)
    if not call:
        continue
    args = call.group("args")
    label_sym = re.search(r"\(__int64\)(a[A-Za-z0-9_]+)", args)
    label = label_sym.group(1) if label_sym else None
    grid_var = None
    gm = re.search(r"\(float \*\)&(v\d+)", args)
    if gm:
        grid_var = gm.group(1)
    parts = [p.strip() for p in args.split(",")]
    flags = parts[2] if len(parts) > 2 else None
    extra = parts[3:7] if len(parts) > 3 else []

    grid = None
    if grid_var:
        for back in range(idx - 1, max(-1, idx - 14), -1):
            fm = F5BF0_RE.search(lines[back])
            if fm and fm.group("out") == grid_var:
                a = parse_vec(lines[back], fm.group("a"))
                # vec construction may be on an earlier line
                if a is None:
                    for back2 in range(back - 1, max(-1, back - 6), -1):
                        a = parse_vec(lines[back2], fm.group("a"))
                        if a is not None:
                            break
                b = parse_vec(lines[back], fm.group("b"))
                if b is None:
                    for back2 in range(back - 1, max(-1, back - 6), -1):
                        b = parse_vec(lines[back2], fm.group("b"))
                        if b is not None:
                            break
                if a and b:
                    grid = [a[0], a[1], b[0], b[1]]
                break
    rows.append({
        "case": current_case,
        "line": idx + 1,
        "label_sym": label,
        "grid": grid,
        "flags": flags,
        "extra": extra,
        "raw": line.strip()[:240],
    })

print(json.dumps({"count": len(rows), "rows": rows}, ensure_ascii=False))
