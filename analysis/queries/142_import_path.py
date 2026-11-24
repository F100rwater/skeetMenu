"""Read the import/export file path template used by 5B7360 / 5B2320."""

import json

import ida_bytes
import ida_lines
import ida_funcs

out = {}


def disasm_at(ea, n=8):
    lines = []
    for _ in range(n):
        lines.append(f"{hex(ea)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or '')}")
        nxt = ida_bytes.next_head(ea, ea + 0x40)
        if nxt == ea:
            break
        ea = nxt
    return lines


for name, ea in {"import": 0x7FF88C5B7360, "export": 0x7FF88C5B2320,
                 "reset": 0x7FF88C5B1750}.items():
    out[name] = {"head": disasm_at(ea)}
# Resolve the aSScAgentCustom_2 symbol address and its raw bytes.
import ida_name
import idaapi
sym = ida_name.get_name_ea(idaaapi.BADADDR, "aSScAgentCustom_2") if False else ida_name.get_name_ea(idaapi.BADADDR, "aSScAgentCustom_2")
out["sym"] = hex(sym) if sym != idaapi.BADADDR else None
if sym != idaapi.BADADDR:
    raw = ida_bytes.get_bytes(sym, 160)
    out["bytes"] = raw.decode("latin-1", "replace") if raw else None
print(json.dumps(out, ensure_ascii=False, indent=1)[:3000])
