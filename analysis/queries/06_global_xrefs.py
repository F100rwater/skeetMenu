"""Cross-reference map for core GUI globals.

Read-only. Uses XrefsTo on each data address and reports the containing
function plus instruction, so writers can be separated from readers.
"""

import json

import ida_funcs
import ida_nalt
import idautils

GLOBALS = {
    "qword_7FF88CE0D2C0": 0x7FF88CE0D2C0,  # GUI manager / root-ish object
    "missing_635DC0_obj": 0x7FF88CE164C8,  # handle used by sub_635DC0
    "qword_7FF88CC5CBC8": 0x7FF88CC5CBC8,  # menu singleton
    "qword_7FF88CE163F8": 0x7FF88CE163F8,  # font instance
    "qword_7FF88CE16408": 0x7FF88CE16408,  # font instance (verdana/tahoma)
    "qword_7FF88CE16380": 0x7FF88CE16380,  # bomb font
    "qword_7FF88CE16428": 0x7FF88CE16428,  # segoe icon font 32
    "qword_7FF88CE16430": 0x7FF88CE16430,  # segoe icon font 12
    "tab_table": 0x7FF88CAD5B40,           # 6-dword tab records
    "shader_table": 0x7FF88CC46940,        # shader descriptors
    "device_global": 0x7FF88CE0CE10,
    "context_global": 0x7FF88CE0CE18,
}

rows = {}
for name, ea in GLOBALS.items():
    entries = []
    for xr in idautils.XrefsTo(ea):
        fn = ida_funcs.get_func(xr.frm)
        entries.append({
            "insn": hex(xr.frm),
            "func": hex(fn.start_ea) if fn else None,
            "func_name": ida_funcs.get_func_name(fn.start_ea) if fn else None,
            "type": int(xr.type),
        })
    rows[name] = {"ea": hex(ea), "xrefs": entries}

print(json.dumps({"imagebase": hex(ida_nalt.get_imagebase()), "globals": rows}, ensure_ascii=False))
