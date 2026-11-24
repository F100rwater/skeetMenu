"""Collect hook names logged by 75A620 in 750F00 and the hook names in 983630."""

import json

import ida_bytes
import ida_lines
import idc

def collect(fea, size):
    names = []
    ea = fea
    end = fea + size
    while ea < end:
        l = ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or "")
        if "call" in l and "75A620" in l.upper():
            back = ea
            found = None
            for _ in range(12):
                prev = ida_bytes.prev_head(back, fea)
                if prev == back:
                    break
                back = prev
                l2 = ida_lines.tag_remove(ida_lines.generate_disasm_line(back, 0) or "")
                if "lea" in l2 and ("a" in l2.split(",")[-1] or "asc_" in l2):
                    op = idc.get_operand_value(back, 1)
                    try:
                        s = idc.get_strlit_contents(op, 64, 0)
                    except Exception:  # noqa: BLE001
                        s = None
                    if s:
                        found = s.decode("latin-1", "replace")
                        break
            if found:
                names.append(found)
        nxt = ida_bytes.next_head(ea, end)
        ea = nxt if nxt != ea else ea + 1
    return names

out = {
    "world_hooks": collect(0x7FF88C750F00, 0x2400),
    "visual_hooks_983630": collect(0x7FF88C983630, 0x500),
}
print(json.dumps(out, ensure_ascii=False, indent=1)[:2500])
