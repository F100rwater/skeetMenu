"""Resolve every numeric constant used by the 7B76D0 grid layout math.

Read-only. Outputs float and raw dword interpretations for each symbol so the
grid formula (STYLE-025) can be pinned down without guesswork.
"""

import json
import struct

import ida_bytes
import ida_name
import idaapi

SYMS = [
    "dword_7FF88CA57BA4",
    "dword_7FF88CA69F60",
    "dword_7FF88CA69F88",
    "dword_7FF88CA69F90",
    "dword_7FF88CA69FAC",
    "dword_7FF88CA771A8",
    "dword_7FF88CA771AC",
    "dword_7FF88CA771B8",
    "dword_7FF88CA771C0",
    "dword_7FF88CA771C4",
    "dword_7FF88CA771DC",
    "dword_7FF88CA771F0",
    "dword_7FF88CA8F544",
    "dword_7FF88CA9016C",
    "dword_7FF88CACAC68",
    "dword_7FF88CACAC7C",
    "dword_7FF88CACACAC",
    "dword_7FF88CACACB8",
    "dword_7FF88CACACCC",
    "dword_7FF88CACACD4",
    "dword_7FF88CACACE0",
    "dword_7FF88CACACF8",
    "dword_7FF88CACAD14",
    "dword_7FF88CACAD20",
    "dword_7FF88CACAD6C",
    "dword_7FF88CACAD70",
    "dword_7FF88CACAD78",
    "dword_7FF88CAE2284",
    "dword_7FF88CAE22F4",
]

X = None
try:
    ea = ida_name.get_name_ea(idaapi.BADADDR, "X")
    if ea != idaapi.BADADDR:
        X = struct.unpack("<f", ida_bytes.get_bytes(ea, 4))[0]
except Exception:
    X = None

out = {"X": X, "symbols": {}}
for sym in SYMS:
    ea = ida_name.get_name_ea(idaapi.BADADDR, sym)
    if ea == idaapi.BADADDR:
        out["symbols"][sym] = {"ea": None}
        continue
    raw = ida_bytes.get_bytes(ea, 4)
    if not raw or len(raw) < 4:
        out["symbols"][sym] = {"ea": hex(ea), "error": "no bytes"}
        continue
    f = struct.unpack("<f", raw)[0]
    i = struct.unpack("<i", raw)[0]
    u = struct.unpack("<I", raw)[0]
    out["symbols"][sym] = {"ea": hex(ea), "float": f, "i32": i, "u32": u}

# Also dump the raw 8-byte pair following each interesting constant so
# neighbouring entries in the same table are known.
pairs = {}
for sym, info in out["symbols"].items():
    ea = info.get("ea")
    if not ea:
        continue
    raw = ida_bytes.get_bytes(int(ea, 16), 8)
    if raw and len(raw) == 8:
        pairs[sym] = [struct.unpack("<f", raw[0:4])[0], struct.unpack("<f", raw[4:8])[0]]
out["next_float"] = pairs

print(json.dumps(out, ensure_ascii=False, indent=1))
