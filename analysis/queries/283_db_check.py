import json

import ida_funcs
import ida_nalt
import ida_segment
import idaapi
import idautils
import idc

segs = []
for i in range(ida_segment.get_segm_qty()):
    s = ida_segment.getnseg(i)
    if not s:
        continue
    segs.append({
        "name": ida_segment.get_segm_name(s),
        "start": hex(s.start_ea),
        "end": hex(s.end_ea),
        "class": ida_segment.get_segm_class(s),
    })

ea = 0x7FF88C80D290
f = ida_funcs.get_func(ea)
probe = {
    "ea": hex(ea),
    "name": idc.get_name(ea),
    "func": hex(f.start_ea) if f else None,
    "bytes": idc.get_bytes(ea, 16).hex() if idc.get_bytes(ea, 16) else None,
}

hits = {}
for s in idautils.Strings():
    text = str(s)
    if text in ("menu_size_x", "menu_pos_x", "menu_scale", "layout.ini"):
        hits[text + "@" + hex(s.ea)] = [hex(x.frm) for x in idautils.XrefsTo(s.ea)]

out = {
    "kernel": idaapi.get_kernel_version(),
    "imagebase": hex(idaapi.get_imagebase()),
    "input": ida_nalt.get_input_file_path(),
    "func_qty": idaapi.get_func_qty(),
    "segments": segs,
    "probe": probe,
    "string_xrefs": hits,
}
print(json.dumps(out, indent=1))
