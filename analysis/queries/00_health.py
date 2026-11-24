"""Read-only GS IDA database health and inventory query.

Executed only against a disposable .i64 copy through ida-mcp.
The final expression must remain assigned to ``result``.
"""

import ida_entry
import ida_funcs
import ida_hexrays
import ida_ida
import ida_nalt
import ida_segment
import idautils


def find_decompilation_sentinel():
    attempts = []
    for ea in idautils.Functions():
        function = ida_funcs.get_func(ea)
        if function is None:
            continue
        instruction_count = sum(1 for _ in idautils.FuncItems(function.start_ea))
        if instruction_count < 20:
            continue
        try:
            pseudocode = str(ida_hexrays.decompile(function.start_ea))
        except Exception as exc:
            attempts.append({
                "address": hex(function.start_ea),
                "name": ida_funcs.get_func_name(function.start_ea),
                "error": str(exc),
            })
            if len(attempts) >= 8:
                break
            continue
        return {
            "ok": len(pseudocode) > 128,
            "address": hex(function.start_ea),
            "name": ida_funcs.get_func_name(function.start_ea),
            "instruction_count": instruction_count,
            "pseudocode_length": len(pseudocode),
        }
    return {"ok": False, "attempts": attempts}


segments = []
for ea in idautils.Segments():
    segment = ida_segment.getseg(ea)
    segments.append({
        "name": ida_segment.get_segm_name(segment),
        "start": hex(segment.start_ea),
        "end": hex(segment.end_ea),
        "size": segment.end_ea - segment.start_ea,
        "perm": segment.perm,
    })

entries = []
for index in range(ida_entry.get_entry_qty()):
    ordinal = ida_entry.get_entry_ordinal(index)
    ea = ida_entry.get_entry(ordinal)
    entries.append({
        "ordinal": ordinal,
        "address": hex(ea),
        "name": ida_entry.get_entry_name(ordinal),
    })

result = {
    "database": {
        "input_file": ida_nalt.get_input_file_path(),
        "root_filename": ida_nalt.get_root_filename(),
        "image_base": hex(ida_nalt.get_imagebase()),
        "min_ea": hex(ida_ida.inf_get_min_ea()),
        "max_ea": hex(ida_ida.inf_get_max_ea()),
        "is_64bit": ida_ida.inf_is_64bit(),
    },
    "function_count": len(list(idautils.Functions())),
    "segment_count": len(segments),
    "segments": segments,
    "entries": entries,
    "sentinel": find_decompilation_sentinel(),
}
result
