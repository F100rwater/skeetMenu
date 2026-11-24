import json
import os

import ida_funcs
import ida_hexrays
import ida_ua
import idc
import idautils

OUT = r"C:\work\gs_imgui\analysis\evidence"
PSEUDO = os.path.join(OUT, "pseudo")

funcs = {
    "7B3520": 0x7FF88C7B3520,
    "7B34D0": 0x7FF88C7B34D0,
    "7B637480": 0x7FF88C637480,
    "7B2A10": 0x7FF88C7B2A10,
    "7B1CF0": 0x7FF88C7B1CF0,
    "5EE480": 0x7FF88C5EE480,
    "5FE420": 0x7FF88C5FE420,
    "6C8EC0": 0x7FF88C6C8EC0,
    "80A090": 0x7FF88C80A090,
    "808CE0": 0x7FF88C808CE0,
    "7F1160": 0x7FF88C7F1160,
    "75E320": 0x7FF88C75E320,
    "75E3C0": 0x7FF88C75E3C0,
}

summary = {"decompiled": {}, "disasm": {}, "strings": {}, "xrefs": {}}

for name, ea in funcs.items():
    f = ida_funcs.get_func(ea)
    if not f:
        summary["decompiled"][name] = "NO_FUNC"
        continue
    try:
        text = str(ida_hexrays.decompile(ea))
        path = os.path.join(PSEUDO, "u28_%s.c" % name)
        with open(path, "w", encoding="utf-8") as fh:
            fh.write(text)
        summary["decompiled"][name] = path
    except Exception as exc:  # noqa: BLE001
        summary["decompiled"][name] = "FAIL: %s" % exc

# 7B76D0 section/gesture block: exact operands around the two calls.
def disasm_range(start, end):
    lines = []
    cur = start
    while cur < end and cur != idc.BADADDR:
        lines.append("%X: %s" % (cur, idc.generate_disasm_line(cur, 0)))
        cur = idc.next_head(cur, end)
    return lines

ranges = {
    "7B76D0_gesture_block": (0x7FF88C7B7B20, 0x7FF88C7B7D60),
    "7B3710_pending_apply": (0x7FF88C7B84F0, 0x7FF88C7B8620),
}
for name, (start, end) in ranges.items():
    lines = disasm_range(start, end)
    path = os.path.join(OUT, "u28_%s.disasm.txt" % name)
    with open(path, "w", encoding="utf-8") as fh:
        fh.write("\n".join(lines))
    summary["disasm"][name] = path

# All strings containing "scrollbar" (case-insensitive), with xrefs.
found = []
for s in idautils.Strings():
    try:
        val = str(s)
    except Exception:  # noqa: BLE001
        continue
    if "scrollbar" not in val.lower():
        continue
    refs = []
    for x in idautils.XrefsTo(s.ea):
        f = ida_funcs.get_func(x.frm)
        refs.append({
            "from": hex(x.frm),
            "func": hex(f.start_ea) if f else None,
            "func_name": idc.get_func_name(f.start_ea) if f else None,
            "text": idc.generate_disasm_line(x.frm, 0),
        })
    found.append({"ea": hex(s.ea), "value": val, "refs": refs})
summary["strings"]["scrollbar"] = found

# Xrefs to layout creation / lookup.
for name, ea in {
    "7B2C70": 0x7FF88C7B2C70,
    "7B2A10": 0x7FF88C7B2A10,
    "7B1CF0": 0x7FF88C7B1CF0,
    "byte_CE0D2C8": idc.get_name_ea_simple("byte_7FF88CE0D2C8"),
}.items():
    if ea == idc.BADADDR:
        summary["xrefs"][name] = "NO_NAME"
        continue
    refs = []
    for x in idautils.XrefsTo(ea):
        f = ida_funcs.get_func(x.frm)
        refs.append({
            "from": hex(x.frm),
            "func": hex(f.start_ea) if f else None,
            "func_name": idc.get_func_name(f.start_ea) if f else None,
            "text": idc.generate_disasm_line(x.frm, 0),
        })
    summary["xrefs"][name] = {"ea": hex(ea), "refs": refs}

path = os.path.join(OUT, "u28_decompile.json")
with open(path, "w", encoding="utf-8") as fh:
    json.dump(summary, fh, indent=1, ensure_ascii=False)
print(json.dumps(summary, indent=1, ensure_ascii=False))
