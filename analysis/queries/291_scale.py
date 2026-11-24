import json
import os
import struct

import ida_bytes
import ida_funcs
import ida_hexrays
import ida_segment
import idautils
import idc

OUT = r"C:\work\gs_imgui\analysis\evidence\pseudo"
TARGETS = [0x7FF88C8959B0, 0x7FF88C895980]
out = {"functions": [], "scale_floats": []}

for ea in TARGETS:
    try:
        text = str(ida_hexrays.decompile(ea))
        path = os.path.join(OUT, f"scale_{ea:X}.c")
        with open(path, "w", encoding="utf-8") as g:
            g.write(f"// {idc.get_func_name(ea)} @ {hex(ea)}\n")
            g.write(text)
        out["functions"].append({"ea": hex(ea), "path": path, "text": text})
    except Exception as exc:  # noqa: BLE001
        out["functions"].append({"ea": hex(ea), "error": str(exc)})

# Find the scale table: scan .rdata for 1.0,1.25,1.5,1.75,2.0,2.5 sequences and
# for lone 1.25/1.5/1.75/2.5 values.
want = {1.25, 1.5, 1.75, 2.0, 2.5, 1.0}
for seg in idautils.Segments():
    s = ida_segment.getseg(seg)
    if not s or ida_segment.get_segm_class(s) != "DATA":
        continue
    data = ida_bytes.get_bytes(s.start_ea, s.end_ea - s.start_ea)
    if not data:
        continue
    for i in range(0, len(data) - 4, 4):
        val = struct.unpack_from("<f", data, i)[0]
        if val in want:
            ea = s.start_ea + i
            nxt = struct.unpack_from("<f", data, i + 4)[0] if i + 8 <= len(data) else None
            out["scale_floats"].append({
                "ea": hex(ea),
                "value": val,
                "next": nxt,
            })

print(json.dumps(out, indent=1, ensure_ascii=False))
