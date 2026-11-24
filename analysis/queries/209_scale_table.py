"""C4: locate the menu scale table and the code that computes the auto scale.

Scans .rdata for the float sequence 1.0, 1.25, 1.5, 1.75, 2.0, 2.5 and lists
xrefs to the table; also reports the constants used around the auto branch.
"""

import json
import struct

import ida_bytes
import ida_lines
import idautils
import idaapi

TARGET = [1.0, 1.25, 1.5, 1.75, 2.0, 2.5]
needle = b"".join(struct.pack("<f", v) for v in TARGET)
needle2 = b"".join(struct.pack("<f", v) for v in [1.25, 1.5, 1.75, 2.0, 2.5])
needle3 = b"".join(struct.pack("<f", v) for v in [1.5, 1.75, 2.0, 2.5])

hits = []
for seg_ea in idautils.Segments():
    seg = idaapi.getseg(seg_ea)
    if not seg:
        continue
    data = ida_bytes.get_bytes(seg.start_ea, seg.end_ea - seg.start_ea)
    if not data:
        continue
    for pat, label in ((needle, "full"), (needle2, "tail5"), (needle3, "tail4")):
        start = 0
        while True:
            idx = data.find(pat, start)
            if idx < 0:
                break
            hits.append({"ea": hex(seg.start_ea + idx), "kind": label})
            start = idx + 1
out = {"table_hits": hits[:20], "xrefs": []}
for h in hits[:6]:
    ea = int(h["ea"], 16)
    for x in idautils.XrefsTo(ea):
        fn = None
        try:
            import ida_funcs
            f = ida_funcs.get_func(x.frm)
            fn = hex(f.start_ea) if f else None
        except Exception:  # noqa: BLE001
            pass
        out["xrefs"].append({"table": h["ea"], "from": hex(x.frm), "func": fn})
print(json.dumps(out, indent=1)[:2500])
