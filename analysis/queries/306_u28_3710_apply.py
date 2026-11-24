import json

import idc

lines = []
cur = 0x7FF88C7B6200
end = 0x7FF88C7B6358
while cur < end:
    lines.append("%X: %s" % (cur, idc.generate_disasm_line(cur, 0)))
    cur = idc.next_head(cur, end)
print(json.dumps(lines, indent=1, ensure_ascii=False))
