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

def cstr(va, n=160):
    rva = va - base
    for sva, vsize, rawptr, rawsize in sections:
        if sva <= rva < sva + max(vsize, rawsize):
            off = rawptr + (rva - sva)
            end = data.find(b"\0", off, off + n)
            if end < 0:
                end = off + n
            return data[off:end]
    return None

for va in [0x7ff88ca5dda8, 0x7ff88ca5ddb8, 0x7ff88ca5dda0, 0x7ff88ca58908,
           0x7ff88ca58918, 0x7ff88ca57be5, 0x7ff88ca58b98, 0x7ff88ca58b78,
           0x7ff88ca58c88, 0x7ff88ca58ca8, 0x7ff88ca60650]:
    print(hex(va), repr(cstr(va)))
