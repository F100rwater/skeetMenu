import json

import idc

out = {}
for name, start, end in (
    ("grid_fields", 0x7FF88C7B80C0, 0x7FF88C7B81B0),
    ("flags_or", 0x7FF88C7B7740, 0x7FF88C7B7770),
):
    lines = []
    cur = start
    while cur < end:
        lines.append("%X: %s" % (cur, idc.generate_disasm_line(cur, 0)))
        cur = idc.next_head(cur, end)
    out[name] = lines
print(json.dumps(out, indent=1, ensure_ascii=False))
