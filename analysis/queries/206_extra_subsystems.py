"""Summarize the extra subsystems 983630 / 93F570 / 5889B0."""

import json

import ida_hexrays
import idautils
import idc

out = {}
for fn, name in ((0x7FF88C983630, "983630"), (0x7FF88C93F570, "93F570"),
                 (0x7FF88C5889B0, "5889B0")):
    info = {}
    strings = []
    seen = set()
    for head in idautils.Heads(fn, fn + 0x600):
        for op in (1, 2, 3):
            v = idc.get_operand_value(head, op)
            if not v or v in seen:
                continue
            try:
                s = idc.get_strlit_contents(v, 80, 0)
            except Exception:  # noqa: BLE001
                s = None
            if s:
                t = s.decode("latin-1", "replace")
                if 4 <= len(t) <= 70:
                    strings.append(t)
                    seen.add(v)
    info["strings"] = strings[:12]
    try:
        p = str(ida_hexrays.decompile(fn))
        path = rf"C:\work\gs_imgui\analysis\evidence\pseudo\sub_{name}.c"
        open(path, "w", encoding="utf-8").write(p)
        info["pseudo"] = path
        info["head"] = p[:700]
    except Exception as exc:  # noqa: BLE001
        info["error"] = str(exc)
    out[name] = info
print(json.dumps(out, ensure_ascii=False, indent=1)[:4200])
