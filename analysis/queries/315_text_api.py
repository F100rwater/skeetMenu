"""Decompile text drawer 8A0C90 and text measure 8A2610 to settle the clip arg."""

import json

import ida_hexrays

out = {}
for fn, name in ((0x7FF88C8A0C90, "text_8A0C90"), (0x7FF88C8A2610, "measure_8A2610"),
                 (0x7FF88C89E800, "hint_89E800"), (0x7FF88C8A0970, "hinttext_8A0970")):
    try:
        p = str(ida_hexrays.decompile(fn))
        path = rf"C:\work\gs_imgui\analysis\evidence\pseudo\{name}.c"
        open(path, "w", encoding="utf-8").write(p)
        head = p.split("\n")[0] + "\n" + "\n".join(p.split("\n")[1:40])
        out[name] = {"path": path, "len": len(p), "head": head}
    except Exception as exc:  # noqa: BLE001
        out[name] = "ERR " + str(exc)
print(json.dumps(out, ensure_ascii=False, indent=1)[:5200])
