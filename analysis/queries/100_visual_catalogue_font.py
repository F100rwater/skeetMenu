"""Extract the VisualCatalogue font blob (0x7FF88CC42050, size dword_ABC210)."""

import json
import os

import ida_bytes
import ida_name
import idaapi

size_ea = ida_name.get_name_ea(idaapi.BADADDR, "dword_7FF88CABC210")
size = ida_bytes.get_dword(size_ea) if size_ea != idaapi.BADADDR else 0
blob = ida_bytes.get_bytes(0x7FF88CC42050, size) or b""
path = r"C:\work\gs_imgui\analysis\extracted\visual_catalogue.ttf"
os.makedirs(os.path.dirname(path), exist_ok=True)
open(path, "wb").write(blob)
print(json.dumps({"size_ea": hex(size_ea) if size_ea != idaapi.BADADDR else None,
                  "size": size, "path": path, "head": blob[:16].hex()}))
