"""Build a machine-readable UI model from the decompiled page builders.

Inputs (evidence only):
  - pseudo/sub_7FF88C819DA0_full.c   top-level tab pages
  - pseudo/sub_7FF88C82D3B0_*.c      Legit per-weapon pages
  - pseudo/sub_7FF88C82FB30_*.c      Visuals per-category pages
  - pseudo/sub_7FF88C59BD40_*.c      config defaults
  - string_symbols.json              aXxx -> literal string
  - config_descriptors.tsv           option metadata

Output:
  analysis/evidence/ui_model.json  (pages, controls, defaults)

This is a reconstruction aid, not a decompiler: every record keeps its source
file and line so the C++ output can be checked against the pseudocode.
"""

import json
import os
import re

ROOT = r"C:\work\gs_imgui"
PSEUDO = os.path.join(ROOT, "analysis", "evidence", "pseudo")
EVIDENCE = os.path.join(ROOT, "analysis", "evidence")

WIDGETS = {
    "sub_7FF88C7BE890": "checkbox",
    "sub_7FF88C7C8CD0": "keybind",
    "sub_7FF88C7C08D0": "slider",
    "sub_7FF88C7C0A00": "combo",
    "sub_7FF88C7B76D0": "section_tabs",
    "sub_7FF88C7CA440": "group",
    "sub_7FF88C7C6100": "color",
    "sub_7FF88C7D3DB0": "weapon_combo",
    "sub_7FF88C7B9C60": "end_section",
}

CALL_RE = re.compile(
    r"^(?P<indent>\s*)(?:[A-Za-z_][\w]*\s*=\s*)?(?P<fn>sub_7FF88C[0-9A-F]+)\((?P<args>.*)\);\s*$"
)
SYM_RE = re.compile(r"\b(a[A-Za-z0-9_]+)\b")
ASSIGN_RE = re.compile(
    r"\*\((?P<cast>_BYTE|_DWORD|char|int|float)\s*\*\)\s*sub_7FF88C(?P<get>5938C0|593880|5E7F20)"
    r"\((?P<obj>[^,]+),\s*(?P<strvar>[A-Za-z0-9_]+)\)(?P<off>\s*\+\s*\d+)?\s*=\s*(?P<value>[^;]+);"
)
STRVAR_RE = re.compile(r"^\s*sub_7FF88C591570\((?P<var>[A-Za-z0-9_]+),\s*(?P<sym>a[A-Za-z0-9_]+)\s*\);")
CASE_RE = re.compile(r"^\s*case\s+(\d+):")
INLINE_SYM_RE = re.compile(r"\(__int64\)\s*(a[A-Za-z0-9_]+)")
INLINE_LABEL_RE = re.compile(r"\(int\)\s*(a[A-Za-z0-9_]+)")


def load_symbols():
    with open(os.path.join(EVIDENCE, "string_symbols.json"), encoding="utf-8") as fh:
        payload = json.load(fh)
    return json.loads(payload["result"]["stdout"])["symbols"]


def read_text(name):
    return open(os.path.join(PSEUDO, name), encoding="utf-8").read().splitlines()


def extract_defaults(symbols):
    lines = read_text("sub_7FF88C59BD40_7FF88C59BD40.c")
    strvars = {}
    current = {}  # key -> record
    color_buffers = {}
    for line in lines:
        m = STRVAR_RE.match(line)
        if m:
            strvars[m.group("var")] = m.group("sym")
            continue
        m = ASSIGN_RE.search(line)
        if not m:
            continue
        strvar = m.group("strvar")
        sym = strvars.get(strvar)
        if not sym:
            continue
        key = symbols.get(sym)
        if not key:
            continue
        value = m.group("value").strip()
        get = m.group("get")
        cast = m.group("cast")
        off = m.group("off")
        if get == "5E7F20":
            color = color_buffers.setdefault(key, {"kind": "color", "rgba": [None, None, None, None]})
            index = 0 if not off else int(off.replace("+", "").strip())
            slot = index // 4
            if slot < 4 and re.fullmatch(r"\d+", value):
                color["rgba"][slot] = int(value)
            continue
        if get == "5938C0":
            kind = "bool" if cast == "_BYTE" else ("float" if cast == "float" else "int")
        else:
            kind = "int"
        record = {"kind": kind, "default": value, "symbol": sym}
        current[key] = record
    current.update(color_buffers)
    return current


def widget_events(lines, symbols, source, tab_hint=None):
    """Return ordered widget calls with their literal label and nearby config key."""
    events = []
    current_tab = tab_hint
    strvars = {}
    pending_arrays = []
    for idx, line in enumerate(lines):
        cm = CASE_RE.match(line)
        if cm:
            current_tab = int(cm.group(1))
            strvars.clear()
            pending_arrays.clear()
            continue
        sm = STRVAR_RE.match(line)
        if sm:
            strvars[sm.group("var")] = sm.group("sym")
            continue
        # Track arrays of string symbols (option lists).
        arr = re.match(r"^\s*([A-Za-z0-9_]+)\[(\d+)\]\s*=\s*(a[A-Za-z0-9_]+);", line)
        if arr:
            pending_arrays.append(arr.group(3))
            continue
        m = CALL_RE.match(line)
        if not m:
            continue
        fn = m.group("fn")
        if fn not in WIDGETS:
            continue
        args = m.group("args")
        label = None
        lm = INLINE_LABEL_RE.search(args) or INLINE_SYM_RE.search(args)
        if lm:
            label = symbols.get(lm.group(1))
        if label is None:
            # Fallback: label often arrives through a std::string variable.
            for var in re.findall(r"\b(v\d+)\b", args):
                if var in strvars:
                    label = symbols.get(strvars[var])
                    if label:
                        break
        # Config key: scan back for sub_82CA60/82CB10 with a string variable.
        key = None
        for back in range(idx - 1, max(-1, idx - 12), -1):
            bl = lines[back]
            km = re.search(r"sub_7FF88C82C(?:A60|B10)\([^,]+,\s*\(__int64\)(a[A-Za-z0-9_]+)\)", bl)
            if km:
                key = symbols.get(km.group(1))
                break
            km2 = re.search(r"sub_7FF88C82C(?:A60|B10)\([^,]+,\s*(v\d+)\)", bl)
            if km2 and km2.group(1) in strvars:
                key = symbols.get(strvars[km2.group(1)])
                break
        options = []
        if fn == "sub_7FF88C7C0A00":
            options = [symbols.get(s) for s in pending_arrays[-4:] if symbols.get(s)]
        events.append({
            "source": f"{source}:{idx + 1}",
            "tab": current_tab,
            "fn": fn,
            "kind": WIDGETS[fn],
            "label": label,
            "key": key,
            "options": options,
            "args": args.strip(),
        })
        pending_arrays.clear()
    return events


def main():
    symbols = load_symbols()
    defaults = extract_defaults(symbols)

    top = read_text("sub_7FF88C819DA0_full.c")
    # The full pseudocode includes the switch; the case regex works on it.
    top_events = widget_events(top, symbols, "sub_7FF88C819DA0_full.c")

    legit = read_text("sub_7FF88C82D3B0_7FF88C82D3B0.c")
    legit_events = widget_events(legit, symbols, "sub_7FF88C82D3B0.c", tab_hint=2)

    visuals = read_text("sub_7FF88C82FB30_7FF88C82FB30.c")
    visuals_events = widget_events(visuals, symbols, "sub_7FF88C82FB30.c", tab_hint=3)

    model = {
        "widgets": {k: v for k, v in WIDGETS.items()},
        "defaults": defaults,
        "pages": {
            "top": top_events,
            "legit": legit_events,
            "visuals": visuals_events,
        },
    }
    out = os.path.join(EVIDENCE, "ui_model.json")
    with open(out, "w", encoding="utf-8") as fh:
        json.dump(model, fh, ensure_ascii=False, indent=1)
    print(json.dumps({
        "out": out,
        "top_events": len(top_events),
        "legit_events": len(legit_events),
        "visuals_events": len(visuals_events),
        "defaults": len(defaults),
    }, ensure_ascii=False))


if __name__ == "__main__":
    main()
