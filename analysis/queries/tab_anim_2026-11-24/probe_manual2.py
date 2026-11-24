import idautils, idc, ida_funcs, ida_idaapi

with open(r"C:\work\gs_imgui\analysis\work\db\probe_result.txt", "w", encoding="utf-8") as f:
    f.write("funcs=%d\n" % ida_funcs.get_func_qty())
    f.write("base=0x%X\n" % ida_idaapi.get_imagebase())
    f.write("segments=%d\n" % len(list(idautils.Segments())))
idc.qexit(0)
