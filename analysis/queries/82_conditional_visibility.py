"""Extract conditional-visibility groups from page-builder pseudocode.

Pattern (confirmed in 82B830 and 819DA0):

    sub_7FF88C8636F0(v35, 72);
    v10 = lookup(parent_key);
    sub_7FF88C7AE7F0(v35, aParentKey, *v10);
    if ( (unsigned __int8)sub_7FF88C867B30(v35) != 0 )
    {
        ... child widgets keyed by ..._val etc. ...
    }
    sub_7FF88C7AEE00(v35);

So the children inside the 867B30 block are only drawn when the parent config
bool is set. Read-only.
"""

import json
import os
import re

import ida_bytes
import ida_name
import idaapi

FILES = [
    "sub_7FF88C819DA0_full.c",
    "sub_7FF88C82B830_7FF88C82B830.c",
    "sub_7FF88C82D3B0_7FF88C82D3B0.c",
    "sub_7FF88C82FB30_7FF88C82FB30.c",
]
ROOT = r"C:\work\gs_imgui\analysis\evidence\pseudo"

WIDGETS = {
    "sub_7FF88C7BE890": "checkbox",
    "sub_7FF88C7C8CD0": "keybind",
    "sub_7FF88C7C08D0": "slider",
    "sub_7FF88C7C0970": "slider_float",
    "sub_7FF88C7C0A00": "combo",
    "sub_7FF88C7C6100": "color",
    "sub_7FF88C7CA440": "group",
}
KEY_CALLS = ("82C7C0", "82C8A0", "82C980", "82CA60", "82CB10",
             "5938C0", "593880")
CALL_RE = re.compile(r"(sub_7FF88C[0-9A-F]+)\((.*)\);")
SYM_RE = re.compile(r"\b(a[A-Za-z0-9_]+)\b")
ENTER_RE = re.compile(r"sub_7FF88C7AE7F0\(\s*([A-Za-z0-9_]+)\s*,\s*(\w+)\s*,")
STATE_RE = re.compile(r"sub_7FF88C867B30\(\s*([A-Za-z0-9_]+)\s*\)")


def resolve(sym):
    if not sym:
        return None
    ea = ida_name.get_name_ea(idaapi.BADADDR, sym)
    if ea == idaapi.BADADDR:
        return None
    try:
        raw = ida_bytes.get_strlit_contents(ea, -1, 0)
        return raw.decode("utf-8", "replace") if raw else None
    except Exception:
        return None


def child_key(lines, idx):
    for back in range(idx - 1, max(-1, idx - 10), -1):
        line = lines[back]
        m = re.search(r"sub_7FF88C(?:82C7C0|82C8A0|82C980|82CA60|82CB10)\([^,]+,\s*(\w+)\s*\)", line)
        if m:
            return resolve(m.group(1)), m.group(1)
        # Visuals pattern: 591570(tmp, aSym) earlier, then 593880(var, tmp)
        if "591570(" in line:
            m2 = re.search(r"sub_7FF88C591570\(\s*\w+\s*,\s*(\w+)\s*\)", line)
            if m2:
                return resolve(m2.group(1)), m2.group(1)
    return None, None


def child_label(line):
    for m in SYM_RE.finditer(line):
        text = resolve(m.group(1))
        if text:
            return text
    return None


out = []
for name in FILES:
    path = os.path.join(ROOT, name)
    lines = open(path, encoding="utf-8").read().splitlines()

    # Index all 867B30 blocks first so nested conditions can be recorded.
    blocks = []
    for i, line in enumerate(lines):
        m = ENTER_RE.search(line)
        if not m:
            continue
        state, parent_sym = m.group(1), m.group(2)
        parent_key = resolve(parent_sym)
        # find the matching if
        if_idx = None
        for j in range(i + 1, min(len(lines), i + 12)):
            sm = STATE_RE.search(lines[j])
            if sm and sm.group(1) == state:
                if_idx = j
                break
        if if_idx is None:
            continue
        # brace block
        depth = 0
        started = False
        end_idx = None
        for j in range(if_idx, min(len(lines), if_idx + 4000)):
            depth += lines[j].count("{") - lines[j].count("}")
            if not started and "{" in lines[j]:
                started = True
            if started and depth <= 0:
                end_idx = j
                break
        if end_idx is None:
            continue
        blocks.append({
            "file": name, "state": state, "parent_sym": parent_sym,
            "parent_key": parent_key, "enter_line": i + 1,
            "if_line": if_idx + 1, "end_line": end_idx + 1,
        })
        children = []
        for j in range(if_idx, end_idx + 1):
            call = CALL_RE.search(lines[j])
            if not call or call.group(1) not in WIDGETS:
                continue
            key, key_sym = child_key(lines, j)
            children.append({
                "line": j + 1,
                "kind": WIDGETS[call.group(1)],
                "key": key,
                "key_sym": key_sym,
                "label": child_label(lines[j]),
            })
        out.append({
            "file": name, "state": state,
            "parent_key": parent_key, "parent_sym": parent_sym,
            "enter_line": i + 1, "if_line": if_idx + 1, "end_line": end_idx + 1,
            "children": children,
        })

print(json.dumps(out, ensure_ascii=False, indent=1))
