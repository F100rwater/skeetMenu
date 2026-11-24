import idautils, idc, ida_funcs
with open(r"C:\work\gs_imgui\analysis\work\db\t1\probe.txt", "w", encoding="utf-8") as f:
    f.write("funcs=%d\n" % ida_funcs.get_func_qty())
    f.write("base=0x%X\n" % idc.get_imagebase())
    f.write("segments=%d\n" % len(list(idautils.Segments())))
ida_funcs.get_func_qty()
idc.qexit(0)
