"""Dump the menu tab-record table at 0x7FF88CAD5B40.

The renderer indexes the table as an array of 6-qword records
(``(&off_7FF88CAD5B40)[6 * tab]``). Fields at +8/+12 are dwords used as tab
id / default sub-tab; the remaining qwords are pointers (name, icon data,
selection state). Read-only.
"""

import json

import ida_bytes
import ida_nalt
import idaapi

TABLE = 0x7FF88CAD5B40
COUNT = 0x153  # renderer accepts tab index <= 0x152 (339 entries)
RECORD = 48


def read_str(ptr):
    if ptr is None or ptr == 0 or ptr < 0x7FF88C580000 or ptr > 0x7FF88CF65000:
        return None
    try:
        data = ida_bytes.get_strlit_contents(ptr, -1, ida_nalt.STRTYPE_C)
        if data is None:
            return None
        return data.decode("utf-8", "replace")
    except Exception:
        return None


rows = []
for index in range(COUNT):
    base = TABLE + index * RECORD
    q = [ida_bytes.get_qword(base + 8 * i) for i in range(6)]
    d2 = ida_bytes.get_dword(base + 8)
    d3 = ida_bytes.get_dword(base + 12)
    rows.append({
        "index": index,
        "q": [hex(v) for v in q],
        "d2": d2,
        "d3": d3,
        "strings": [read_str(v) for v in q],
    })

print(json.dumps({"table": hex(TABLE), "count": COUNT, "rows": rows}, ensure_ascii=False))
