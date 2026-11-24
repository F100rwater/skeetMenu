#!/usr/bin/env python3
"""Map PE file offsets/virtual addresses and locate x64 runtime-function bounds."""

from __future__ import annotations

import argparse
import bisect
import struct
from pathlib import Path


def u16(data: bytes, offset: int) -> int:
    return struct.unpack_from("<H", data, offset)[0]


def u32(data: bytes, offset: int) -> int:
    return struct.unpack_from("<I", data, offset)[0]


def u64(data: bytes, offset: int) -> int:
    return struct.unpack_from("<Q", data, offset)[0]


def parse_int(value: str) -> int:
    return int(value, 0)


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("pe", type=Path)
    parser.add_argument("addresses", nargs="*", type=parse_int)
    parser.add_argument("--file-offset", action="append", default=[], type=parse_int)
    args = parser.parse_args()

    data = args.pe.read_bytes()
    pe = u32(data, 0x3C)
    if data[pe : pe + 4] != b"PE\0\0":
        raise SystemExit("not a PE file")

    coff = pe + 4
    section_count = u16(data, coff + 2)
    optional_size = u16(data, coff + 16)
    optional = coff + 20
    if u16(data, optional) != 0x20B:
        raise SystemExit("expected PE32+")

    image_base = u64(data, optional + 24)
    directories = optional + 112
    exception_rva = u32(data, directories + 3 * 8)
    exception_size = u32(data, directories + 3 * 8 + 4)

    sections = []
    section_table = optional + optional_size
    for index in range(section_count):
        pos = section_table + index * 40
        name = data[pos : pos + 8].split(b"\0", 1)[0].decode("ascii", "replace")
        virtual_size, virtual_address, raw_size, raw_offset = struct.unpack_from(
            "<IIII", data, pos + 8
        )
        sections.append((name, virtual_address, virtual_size, raw_offset, raw_size))

    def rva_to_offset(rva: int) -> int:
        for _, va, virtual_size, raw_offset, raw_size in sections:
            if va <= rva < va + max(virtual_size, raw_size):
                delta = rva - va
                if delta >= raw_size:
                    raise ValueError(f"RVA {rva:#x} has no raw-file bytes")
                return raw_offset + delta
        raise ValueError(f"RVA {rva:#x} is outside mapped sections")

    def offset_to_rva(offset: int) -> int:
        for _, va, _, raw_offset, raw_size in sections:
            if raw_offset <= offset < raw_offset + raw_size:
                return va + offset - raw_offset
        raise ValueError(f"file offset {offset:#x} is outside section raw data")

    exception_offset = rva_to_offset(exception_rva)
    functions = []
    for pos in range(exception_offset, exception_offset + exception_size, 12):
        begin, end, unwind = struct.unpack_from("<III", data, pos)
        if begin and begin < end:
            functions.append((begin, end, unwind))
    functions.sort()
    starts = [entry[0] for entry in functions]

    print(f"image_base={image_base:#x} runtime_functions={len(functions)}")
    for offset in args.file_offset:
        rva = offset_to_rva(offset)
        print(f"file_offset={offset:#x} rva={rva:#x} va={image_base + rva:#x}")
    for address in args.addresses:
        rva = address - image_base if address >= image_base else address
        index = bisect.bisect_right(starts, rva) - 1
        if index >= 0 and functions[index][0] <= rva < functions[index][1]:
            begin, end, unwind = functions[index]
            print(
                f"address={address:#x} rva={rva:#x} "
                f"function={image_base + begin:#x}-{image_base + end:#x} "
                f"size={end - begin:#x} unwind_rva={unwind:#x}"
            )
        else:
            print(f"address={address:#x} rva={rva:#x} function=<none>")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
