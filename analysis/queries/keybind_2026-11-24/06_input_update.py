import idc, ida_hexrays, ida_funcs, json, os
outdir = r"C:\work\gs_imgui\analysis\queries\keybind_2026-11-24"
res = {}
for ea in (0x7FF88C7B3051, 0x7FF88C7AF23E, 0x7FF88C7AF2EE):
    f = idc.get_func_attr(ea, idc.FUNCATTR_START)
    res["0x%X_start" % ea] = "0x%X" % f
    try:
        res["0x%X_decomp" % ea] = str(ida_hexrays.decompile(f))
    except Exception as e:
        res["0x%X_decomp" % ea] = "FAIL %s" % e
with open(os.path.join(outdir, "06_input_update.json"), "w", encoding="utf-8") as fh:
    json.dump(res, fh, indent=1, ensure_ascii=False)
print("ok")
