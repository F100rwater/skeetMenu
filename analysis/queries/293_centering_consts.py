import json
import struct

import ida_bytes
import idc

out = {}
for name in ("X", "x", "dword_7FF88CABB52C", "flt_7FF88CABB52C"):
    ea = idc.get_name_ea_simple(name)
    out[name] = hex(ea) if ea != idc.BADADDR else None

for label, ea in {
    "ABB52C": 0x7FF88CABB52C,
    "A771F0": 0x7FF88CA771F0,
    "ACACCC": 0x7FF88CACACCC,
    "ACAC68": 0x7FF88CACAC68,
    "ACACF8": 0x7FF88CACACF8,
    "ACACB8": 0x7FF88CACACB8,
    "ACACE0": 0x7FF88CACACE0,
    "ACAD14": 0x7FF88CACAD14,
    "ACACAC": 0x7FF88CACACAC,
}.items():
    raw = ida_bytes.get_bytes(ea, 4)
    out[label] = struct.unpack("<f", raw)[0] if raw else None

# If X is a symbol, read it as float.
for name in ("X", "x"):
    ea = idc.get_name_ea_simple(name)
    if ea != idc.BADADDR:
        raw = ida_bytes.get_bytes(ea, 4)
        out[name + "_float"] = struct.unpack("<f", raw)[0] if raw else None

print(json.dumps(out, indent=1, ensure_ascii=False))
