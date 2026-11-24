import struct

path = r"C:\work\gs_imgui\gs (1)_dump.dll"
data = open(path, "rb").read()
pe = struct.unpack_from("<I", data, 0x3C)[0]
coff = pe + 4
num_sections = struct.unpack_from("<H", data, coff + 2)[0]
opt_size = struct.unpack_from("<H", data, coff + 16)[0]
opt = coff + 20
sec = opt + opt_size
sections = []
for i in range(num_sections):
    s = sec + i * 40
    vsize, va, rawsize, rawptr = struct.unpack_from("<IIII", data, s + 8)
    sections.append((va, vsize, rawptr, rawsize))

base = 0x7ff88c580000

def rva_to_off(rva):
    for va, vsize, rawptr, rawsize in sections:
        if va <= rva < va + max(vsize, rawsize):
            return rawptr + (rva - va)
    return None

for va in [0x7ff88ca69f8c, 0x7ff88ca69f70, 0x7ff88ca7d620, 0x7ff88ca771bc,
           0x7ff88cacac7c, 0x7ff88ca8f544, 0x7ff88ca69f84, 0x7ff88ca771b4,
           0x7ff88ca8f54c, 0x7ff88ca771ac, 0x7ff88ca771b0, 0x7ff88ca771b8,
           0x7ff88ca771c0, 0x7ff88ca771c4, 0x7ff88ca771f0, 0x7ff88ca771f8,
           0x7ff88cacace8, 0x7ff88cacad1c, 0x7ff88cacad0c, 0x7ff88cacacf0,
           0x7ff88cacad50, 0x7ff88ca771fc]:
    rva = va - base
    off = rva_to_off(rva)
    if off is None:
        print(hex(va), "unmapped")
        continue
    f = struct.unpack_from("<f", data, off)[0]
    u = struct.unpack_from("<I", data, off)[0]
    print(hex(va), "float", f, "u32", hex(u))
