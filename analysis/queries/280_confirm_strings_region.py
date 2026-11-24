import re
import struct

data = open(r"C:\work\gs_imgui\gs (1)_dump.dll", "rb").read()
pe = struct.unpack_from("<I", data, 0x3C)[0]
coff = pe + 4
ns = struct.unpack_from("<H", data, coff + 2)[0]
osz = struct.unpack_from("<H", data, coff + 16)[0]
opt = coff + 20
sec = opt + osz
sections = [struct.unpack_from("<IIII", data, sec + k * 40 + 8) for k in range(ns)]
base = 0x7ff88c580000
start_va = 0x7ff88cacb800
rva = start_va - base
off = None
for va, vs, rawptr, rs in sections:
    if va <= rva < va + max(vs, rs):
        off = rawptr + (rva - va)
        break
blob = data[off:off + 0x900]
for m in re.finditer(rb"[ -~]{6,}", blob):
    print(hex(start_va + m.start()), repr(m.group().decode()))
