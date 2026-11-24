"""Split sub_7FF88C819DA0 into per-case functions and decompile each.

Runs on a disposable database copy only (analysis/work/db/gs_dump.split.i64).
The case ranges were recovered from the switch jump table at 0x7FF88C82B770.
No source database is touched; --save is not used.
"""

import json
import os

import ida_funcs
import ida_hexrays
import ida_ua

OUT_DIR = r"C:\work\gs_imgui\analysis\evidence\pseudo\split"

FUNC = 0x7FF88C819DA0
CASES = [
    (0, 0x7FF88C819E32, 0x7FF88C81B6A1),
    (1, 0x7FF88C81B6A1, 0x7FF88C81D044),
    (2, 0x7FF88C81D044, 0x7FF88C81DE1E),
    (3, 0x7FF88C81DE1E, 0x7FF88C81EA8A),
    (4, 0x7FF88C81EA8A, 0x7FF88C822EF5),
    (5, 0x7FF88C822EF5, 0x7FF88C826892),
    (6, 0x7FF88C826892, 0x7FF88C829605),
    (7, 0x7FF88C829605, 0x7FF88C82A699),
    (8, 0x7FF88C82A699, 0x7FF88C82B794),
]

os.makedirs(OUT_DIR, exist_ok=True)
report = {"split_ok": None, "cases": []}

# Remove the monolithic function so the case ranges can be redefined.
ok = ida_funcs.del_func(FUNC)
report["split_ok"] = bool(ok)

for tab, start, end in CASES:
    # Ensure no function covers this range before adding.
    try:
        ida_funcs.add_func(start, end)
    except Exception as exc:
        report["cases"].append({"tab": tab, "add_error": str(exc)})
        continue
    func = ida_funcs.get_func(start)
    entry = {
        "tab": tab,
        "start": hex(start),
        "end": hex(end),
        "func_end": hex(func.end_ea) if func else None,
    }
    try:
        pseudo = str(ida_hexrays.decompile(start))
        entry["pseudo_len"] = len(pseudo)
        entry["ok"] = True
        path = os.path.join(OUT_DIR, f"tab{tab}.c")
        with open(path, "w", encoding="utf-8") as fh:
            fh.write(f"// tab {tab}, split range {hex(start)}..{hex(end)}\n")
            fh.write(pseudo)
        entry["path"] = path
    except Exception as exc:
        entry["ok"] = False
        entry["error"] = str(exc)
    report["cases"].append(entry)

print(json.dumps(report, ensure_ascii=False))
