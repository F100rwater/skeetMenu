import ida_bytes, idc, idautils, ida_hexrays, struct, json, os
outdir = r"C:\work\gs_imgui\analysis\queries\visual_category_2026-11-24"
os.makedirs(outdir, exist_ok=True)
res = {"consts": {}, "strings": {}, "font_xrefs": {}, "funcs": {}}
def f32(ea):
    raw = ida_bytes.get_dword(ea)
    return {"u32": "0x%X" % raw, "f32": struct.unpack("<f", struct.pack("<I", raw))[0],
            "i32": struct.unpack("<i", struct.pack("<I", raw))[0]}
consts = {"AAFD9C": 0x7FF88CAAFD9C, "ACACC0": 0x7FF88CACACC0,
          "AE2284": 0x7FF88CAE2284, "A69FAC": 0x7FF88CA69FAC,
          "A69F88": 0x7FF88CA69F88, "A771AC": 0x7FF88CA771AC,
          "A771A4": 0x7FF88CA771A4, "A77254": 0x7FF88CA77254,
          "A69F90": 0x7FF88CA69F90, "ACAD04": 0x7FF88CACAD04,
          "ACAC80": 0x7FF88CACAC80, "ACAC7C": 0x7FF88CACAC7C}
for k, ea in consts.items():
    res["consts"][k] = f32(ea)
# glyph strings
glyph_ptrs = {"byte_CADED6C": 0x7FF88CADED6C, "byte_CADED70": 0x7FF88CADED70,
              "byte_CADED74": 0x7FF88CADED74, "byte_ACA900": 0x7FF88CACA900}
for k, ea in glyph_ptrs.items():
    data = ida_bytes.get_bytes(ea, 16)
    res["strings"][k] = {"hex": data.hex(), "text": "".join(chr(b) if 32 <= b < 127 else "." for b in data)}
# font globals xrefs
fonts = {"CE16438": 0x7FF88CE16438, "CE16440": 0x7FF88CE16440,
         "CE16448": 0x7FF88CE16448, "CE163E0": 0x7FF88CE163E0,
         "CE163A8": 0x7FF88CE163A8}
def decomp(ea, lim=30000):
    try:
        return str(ida_hexrays.decompile(ea))[:lim]
    except Exception as e:
        return "FAIL %s" % e
for name, ea in fonts.items():
    rows = []
    for x in idautils.XrefsTo(ea):
        f = idc.get_func_attr(x.frm, idc.FUNCATTR_START)
        rows.append({"from": "0x%X" % x.frm, "type": x.type, "func": "0x%X" % f})
        if f != idc.BADADDR and ("0x%X" % f) not in res["funcs"]:
            res["funcs"]["0x%X" % f] = decomp(f)
    res["font_xrefs"][name] = rows
with open(os.path.join(outdir, "01_data.json"), "w", encoding="utf-8") as fh:
    json.dump(res, fh, indent=1, ensure_ascii=False)
print(json.dumps({"consts": res["consts"], "strings": res["strings"], "font_xrefs": res["font_xrefs"]}, indent=1))
