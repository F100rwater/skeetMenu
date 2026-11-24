"""Find rage_target_hitbox string xref and the widget call (combo vs multicombo)."""

import json

import ida_bytes
import ida_funcs
import ida_lines
import idautils

res = {"strings": [], "context": []}
target = None
for s in idautils.Strings():
    if s and str(s) == "rage_target_hitbox":
        target = s.ea
        res["strings"].append({"ea": hex(s.ea), "len": s.length})
        break
if target:
    for x in idautils.XrefsTo(target):
        fn = ida_funcs.get_func(x.frm)
        res["context"].append({"from": hex(x.frm), "type": x.type,
                               "fn": hex(fn.start_ea) if fn else None})
        start = max(fn.start_ea if fn else x.frm - 0x80, x.frm - 0x60)
        lines = []
        e = start
        while e < x.frm + 0x60:
            lines.append(f"{hex(e)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(e, 0) or '')}")
            nxt = ida_bytes.next_head(e, x.frm + 0x60)
            e = nxt if nxt != e else e + 1
        res.setdefault("disasm", []).append(lines)
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\hitbox_xref.json"
open(path, "w", encoding="utf-8").write(json.dumps(res, ensure_ascii=False, indent=1))
print(json.dumps({k: (v if k != "disasm" else [[l for l in blk][:40] for blk in v]) for k, v in res.items()}, ensure_ascii=False)[:2500])
