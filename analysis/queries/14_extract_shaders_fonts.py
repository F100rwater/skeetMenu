"""Extract embedded shader sources, the main font blob header and layout constants."""

import json
import os

import ida_bytes
import ida_nalt

OUT_DIR = r"C:\work\gs_imgui\analysis\extracted"
SHADER_TABLE = 0x7FF88CC46940
SHADER_ENTRIES = 8
MAIN_FONT = 0x7FF88CC42050
MAIN_FONT_SIZE = 0x7FF88CABC210  # dword holding the byte size (read below)

os.makedirs(OUT_DIR, exist_ok=True)


def cstr(ptr, limit=200000):
    if not ptr:
        return None
    out = bytearray()
    ea = ptr
    while len(out) < limit:
        b = ida_bytes.get_byte(ea)
        if b == 0:
            break
        out.append(b)
        ea += 1
    return bytes(out)


report = {"shaders": [], "font": {}, "constants": {}}

table = []
for i in range(SHADER_ENTRIES):
    base = SHADER_TABLE + 32 * i
    q = [ida_bytes.get_qword(base + 8 * j) for j in range(4)]
    table.append(q)

for i, q in enumerate(table):
    name = cstr(q[0])
    source = cstr(q[1])
    target = cstr(q[2])
    entry = {
        "index": i,
        "name": name.decode("utf-8", "replace") if name else None,
        "target": target.decode("utf-8", "replace") if target else None,
        "source_len": len(source) if source else 0,
    }
    if source:
        path = os.path.join(OUT_DIR, f"shader_{i}_{entry['name']}.hlsl")
        with open(path, "wb") as fh:
            fh.write(source)
        entry["path"] = path
    if target:
        entry["target_str"] = entry["target"]
    report["shaders"].append(entry)

size = ida_bytes.get_dword(MAIN_FONT_SIZE)
report["font"]["blob_ea"] = hex(MAIN_FONT)
report["font"]["size_ptr"] = hex(MAIN_FONT_SIZE)
report["font"]["size"] = size
if 0 < size < 4_000_000:
    data = ida_bytes.get_bytes(MAIN_FONT, size)
    if data:
        path = os.path.join(OUT_DIR, "main_font.blob")
        with open(path, "wb") as fh:
            fh.write(data)
        report["font"]["path"] = path
        report["font"]["magic"] = data[:16].hex()

# Dump the first 64 bytes of the blob regardless, for identification.
head = ida_bytes.get_bytes(MAIN_FONT, 64)
report["font"]["head_hex"] = head.hex() if head else None

# A few layout/colour constants referenced by the menu painter.
CONSTS = {
    "dword_7FF88CA57BA4": 0x7FF88CA57BA4,
    "dword_7FF88CA69F60": 0x7FF88CA69F60,
    "dword_7FF88CA69F70": 0x7FF88CA69F70,
    "dword_7FF88CA69F88": 0x7FF88CA69F88,
    "dword_7FF88CA69F90": 0x7FF88CA69F90,
    "dword_7FF88CA771FC": 0x7FF88CA771FC,
    "dword_7FF88CAE2280": 0x7FF88CAE2280,
    "dword_7FF88CAE2284": 0x7FF88CAE2284,
    "dword_7FF88CAE22E4": 0x7FF88CAE22E4,
    "dword_7FF88CAE2304": 0x7FF88CAE2304,
    "dword_7FF88CA9016C": 0x7FF88CA9016C,
    "dword_7FF88CA771AC": 0x7FF88CA771AC,
    "dword_7FF88CA771A8": 0x7FF88CA771A8,
    "dword_7FF88CA771C0": 0x7FF88CA771C0,
}
for name, ea in CONSTS.items():
    raw = ida_bytes.get_bytes(ea, 4)
    if raw:
        import struct
        report["constants"][name] = {
            "ea": hex(ea),
            "hex": raw.hex(),
            "float": struct.unpack("<f", raw)[0],
            "int": struct.unpack("<i", raw)[0],
        }

print(json.dumps(report, ensure_ascii=False))
