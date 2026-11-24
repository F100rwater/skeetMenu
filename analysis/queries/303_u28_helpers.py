import json
import os
import struct

import ida_bytes
import ida_funcs
import ida_hexrays
import idc

OUT = r"C:\work\gs_imgui\analysis\evidence"
PSEUDO = os.path.join(OUT, "pseudo")

summary = {"consts": {}, "decompiled": {}, "disasm": {}}


def f32(ea):
    return struct.unpack("<f", ida_bytes.get_bytes(ea, 4))[0]


def u32(ea):
    return ida_bytes.get_dword(ea)


consts = {
    "ACAD20": 0x7FF88CACAD20,
    "A8F544": 0x7FF88CA8F544,
    "ACACF8": 0x7FF88CACACF8,
    "ACACE0": 0x7FF88CACACE0,
    "ACAD14": 0x7FF88CACAD14,
    "ACA771A8": 0x7FF88CA771A8,
    "ACA771AC": 0x7FF88CA771AC,
    "ACA771B0": 0x7FF88CA771B0,
    "ACA771B4": 0x7FF88CA771B4,
    "ACA69F60": 0x7FF88CA69F60,
    "ACA57BA4": 0x7FF88CA57BA4,
    "ACA771C0": 0x7FF88CA771C0,
    "ACA69FAC": 0x7FF88CA69FAC,
    "ACA69F70": 0x7FF88CA69F70,
    "ACA771A4": 0x7FF88CA771A4,
}
for name, ea in consts.items():
    summary["consts"][name] = {"ea": hex(ea), "u32": hex(u32(ea)), "f32": f32(ea)}

funcs = {
    "6306F0": 0x7FF88C6306F0,
    "630740": 0x7FF88C630740,
    "7F5C40": 0x7FF88C7F5C40,
    "7B33C0": 0x7FF88C7B33C0,
    "7B2EE0": 0x7FF88C7B2EE0,
    "7AFCC0": 0x7FF88C7AFCC0,
    "7AF320": 0x7FF88C7AF320,
    "5E6EE0": 0x7FF88C5E6EE0,
    "5CC090": 0x7FF88C5CC090,
    "7D8850": 0x7FF88C7D8850,
}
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


def dump_range(name, start, end):
    lines = []
    cur = start
    while cur < end and cur != idc.BADADDR:
        lines.append("%X: %s" % (cur, idc.generate_disasm_line(cur, 0)))
        cur = idc.next_head(cur, end)
    path = os.path.join(OUT, "u28_%s.disasm.txt" % name)
    with open(path, "w", encoding="utf-8") as fh:
        fh.write("\n".join(lines))
    summary["disasm"][name] = path


dump_range("7B76D0_pre_existing", 0x7FF88C7B7A40, 0x7FF88C7B7B40)
dump_range("7B76D0_creation", 0x7FF88C7B7D30, 0x7FF88C7B7E30)
dump_range("7B3710_apply", 0x7FF88C7B8460, 0x7FF88C7B8560)

print(json.dumps(summary, indent=1, ensure_ascii=False))
