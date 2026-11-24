import struct, sys

path = r"C:\work\gs_imgui\gs (1)_dump.dll"
data = open(path, "rb").read()
pe = struct.unpack_from("<I", data, 0x3C)[0]
assert data[pe:pe+4] == b"PE\0\0"
coff = pe + 4
num_sections = struct.unpack_from("<H", data, coff + 2)[0]
opt_size = struct.unpack_from("<H", data, coff + 16)[0]
opt = coff + 20
magic = struct.unpack_from("<H", data, opt)[0]
image_base = struct.unpack_from("<Q", data, opt + 24)[0] if magic == 0x20b else struct.unpack_from("<I", data, opt + 28)[0]
sec = opt + opt_size
sections = []
for i in range(num_sections):
    s = sec + i * 40
    name = data[s:s+8].rstrip(b"\0").decode("ascii", "replace")
    vsize, va, rawsize, rawptr = struct.unpack_from("<IIII", data, s + 8)
    sections.append((name, va, vsize, rawptr, rawsize))

def rva_to_off(rva):
    for name, va, vsize, rawptr, rawsize in sections:
        if va <= rva < va + max(vsize, rawsize):
            return rawptr + (rva - va)
    return None

def cstr(rva, n=200):
    off = rva_to_off(rva)
    if off is None:
        return None
    end = data.find(b"\0", off, off + n)
    if end < 0:
        end = off + n
    return data[off:end]

print("image_base", hex(image_base))
print("sections", [(n, hex(va), hex(vsize), hex(rawptr), hex(rawsize)) for n, va, vsize, rawptr, rawsize in sections])
for rva in [0x4d8c88, 0x4d8ca8, 0x4d8b78, 0x4d8b98, 0x4d7688, 0x4d76a8, 0x4d68a8, 0x52bde8]:
    b = cstr(rva)
    print(hex(rva), repr(b))
