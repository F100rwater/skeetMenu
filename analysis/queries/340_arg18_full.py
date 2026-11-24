"""Extract keybind call arg18/r9/xmm3 and write full mapping to a file."""

import json

import ida_bytes
import ida_funcs
import ida_lines
import idautils

def scan(target):
    rows = []
    for x in idautils.XrefsTo(target):
        fn = ida_funcs.get_func(x.frm)
        if not fn:
            continue
        key = None
        r9 = None
        xmm3 = None
        e = max(fn.start_ea, x.frm - 0x140)
        while e < x.frm:
            line = ida_lines.tag_remove(ida_lines.generate_disasm_line(e, 0) or "")
            low = line.strip()
            if low.startswith("lea") and '; "' in line:
                s = line.split('; "', 1)[1].rstrip('"')
                if s and not s.startswith("##"):
                    key = s
            if low.startswith("mov     r9d,"):
                r9 = low.split(",", 1)[1].strip()
            if low.startswith("xor     r9d"):
                r9 = "0"
            if low.startswith("xorps   xmm3"):
                xmm3 = "0.0"
            if low.startswith("movss   xmm3,"):
                xmm3 = low.split(",", 1)[1].strip()
            nxt = ida_bytes.next_head(e, x.frm)
            e = nxt if nxt != e else e + 1
        rows.append({"at": hex(x.frm), "fn": hex(fn.start_ea), "key": key,
                     "r9": r9, "xmm3": xmm3})
    return rows

out = {"keybind": scan(0x7FF88C7C8CD0), "color": scan(0x7FF88C7C6100)}
path = r"C:\work\gs_imgui\analysis\evidence\arg18_full.json"
open(path, "w", encoding="utf-8").write(json.dumps(out, ensure_ascii=False, indent=1))
print(json.dumps({"path": path, "keybind": len(out["keybind"]),
                  "color": len(out["color"]),
                  "kb_sample": out["keybind"][:6]}, ensure_ascii=False)[:2200])
