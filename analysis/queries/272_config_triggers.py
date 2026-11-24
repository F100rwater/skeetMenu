"""F3 continued: preset cfg path helper 59BC10, its callers, and save call contexts."""

import json

import ida_bytes
import ida_funcs
import ida_hexrays
import ida_lines
import idautils

out = {}
try:
    out["fn_59BC10"] = str(ida_hexrays.decompile(0x7FF88C59BC10))[:900]
except Exception as exc:  # noqa: BLE001
    out["fn_59BC10"] = "ERR " + str(exc)

callers = set()
for x in idautils.XrefsTo(0x7FF88C59BC10):
    fn = ida_funcs.get_func(x.frm)
    if fn:
        callers.add(hex(fn.start_ea))
out["callers_59BC10"] = sorted(callers)

def ctx(addr, before=0x40, after=0x20, tag=""):
    lines = []
    e = addr - before
    while e < addr + after:
        lines.append(f"{tag} {hex(e)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(e, 0) or '')}")
        nxt = ida_bytes.next_head(e, addr + after)
        e = nxt if nxt != e else e + 1
    return lines

lines = []
lines += ctx(0x7FF88C80D74D, tag="[draw-save]")
lines += ["----"]
lines += ctx(0x7FF88C75683D, tag="[frame-save]")
lines += ["----"]
lines += ctx(0x7FF88C752AEA, tag="[shutdown-save]")
path = r"C:\work\gs_imgui\analysis\evidence\pseudo\config_save_ctx.disasm.txt"
open(path, "w", encoding="utf-8").write("\n".join(lines))
out["ctx_path"] = path
print(json.dumps(out, ensure_ascii=False, indent=1)[:3000])
