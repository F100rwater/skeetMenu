"""Read slider-related strings and find writes to the glyph buffer var_62C."""

import json

import ida_bytes
import ida_funcs
import ida_lines

out = {"strings": {}}
for ea in (0x7FF88CABD144, 0x7FF88CABD14C, 0x7FF88CABD150, 0x7FF88CABD154,
           0x7FF88CABD140, 0x7FF88CABD158):
    raw = ida_bytes.get_bytes(ea, 24)
    out["strings"][hex(ea)] = raw.decode("latin-1", "replace") if raw else None

fn = ida_funcs.get_func(0x7FF88C7E18A0)
hits = []
ea = fn.start_ea
while ea < fn.end_ea:
    line = ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or "")
    if "var_62C" in line:
        hits.append({"at": hex(ea), "line": line.strip()})
    nxt = ida_bytes.next_head(ea, fn.end_ea)
    ea = nxt if nxt != ea else ea + 1
out["writes"] = hits
print(json.dumps(out, ensure_ascii=False, indent=1)[:2600])
