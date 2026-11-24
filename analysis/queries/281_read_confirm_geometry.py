import struct

data = open(r"C:\work\gs_imgui\gs (1)_dump.dll", "rb").read()
pe = struct.unpack_from("<I", data, 0x3C)[0]
coff = pe + 4
ns = struct.unpack_from("<H", data, coff + 2)[0]
osz = struct.unpack_from("<H", data, coff + 16)[0]
opt = coff + 20
sec = opt + osz
sections = []
for k in range(ns):
    s = sec + k * 40
    vs, va, rs, rp = struct.unpack_from("<IIII", data, s + 8)
    sections.append((va, vs, rp, rs))

base = 0x7ff88c580000

def off_of(va):
    rva = va - base
    for sva, vs, rp, rs in sections:
        if sva <= rva < sva + max(vs, rs):
            return rp + (rva - sva)
    return None

for va in [0x7ff88cae22d0, 0x7ff88cae22a0, 0x7ff88ca771f4, 0x7ff88ca771e0,
           0x7ff88ca771f8, 0x7ff88ca771dc, 0x7ff88cacad1c, 0x7ff88ca69f70,
           0x7ff88ca771c0, 0x7ff88ca771c8, 0x7ff88ca771b4, 0x7ff88ca771a4,
           0x7ff88cae22d8, 0x7ff88cae22d4, 0x7ff88cae22c0, 0x7ff88cae22bc,
           0x7ff88ca771fc, 0x7ff88ca8f544]:
    off = off_of(va)
    if off is None:
        print(hex(va), "unmapped")
    else:
        f = struct.unpack_from("<f", data, off)[0]
        u = struct.unpack_from("<I", data, off)[0]
        print(hex(va), "float", f, "u32", hex(u))
