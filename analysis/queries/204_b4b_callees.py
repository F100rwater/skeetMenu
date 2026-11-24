"""B4b: list the direct callees of the install/init function 0x750F00.

Outputs each call site with the callee, and for each callee a few identifying
strings referenced inside it (first 3 string xrefs) plus its size.
"""

import json

import ida_bytes
import ida_funcs
import ida_lines
import idautils
import idc

FN = 0x7FF88C750F00
fn = ida_funcs.get_func(FN)
out = {"calls": [], "notes": []}
seen = {}
ea = fn.start_ea
while ea < fn.end_ea:
    line = ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or "")
    if line.startswith("call"):
        tgt = idc.get_operand_value(ea, 0) & 0xFFFFFFFFFFFF
        callee = ida_funcs.get_func(tgt)
        key = tgt
        if key not in seen:
            info = {"target": hex(tgt), "first_call": hex(ea)}
            if callee:
                info["size"] = callee.end_ea - callee.start_ea
                anchors = []
                f2 = callee.start_ea
                target_strs = set()
                while f2 < callee.end_ea and len(anchors) < 3:
                    l2 = ida_lines.tag_remove(ida_lines.generate_disasm_line(f2, 0) or "")
                    if "lea" in l2 and ("a" in l2.split(",")[-1][:3] or "asc_" in l2 or "off_" in l2):
                        # collect the string content for lea operands pointing to strings
                        op = idc.get_operand_value(f2, 1)
                        if op and op not in target_strs:
                            try:
                                s = idc.get_strlit_contents(op, -1, 0)
                            except Exception:  # noqa: BLE001
                                s = None
                            if s:
                                txt = s.decode("latin-1", "replace")
                                if 3 <= len(txt) <= 60:
                                    anchors.append(txt)
                                    target_strs.add(op)
                    n2 = ida_bytes.next_head(f2, callee.end_ea)
                    f2 = n2 if n2 != f2 else f2 + 1
                info["strings"] = anchors
            else:
                info["size"] = None
            seen[key] = info
            out["calls"].append(info)
    nxt = ida_bytes.next_head(ea, fn.end_ea)
    ea = nxt if nxt != ea else ea + 1
path = r"C:\work\gs_imgui\analysis\evidence\b4b_750f00_callees.json"
json.dump(out, open(path, "w", encoding="utf-8"), ensure_ascii=False, indent=1)
print(json.dumps({"path": path, "count": len(out["calls"])}))
