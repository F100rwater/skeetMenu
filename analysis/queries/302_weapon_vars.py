"""Read A7BBD4 and trace var_700/var_6FC/var_6F4/var_624/var_500 sources in 7D3DB0."""

import json
import struct

import ida_bytes
import ida_funcs
import ida_lines
import ida_name
import idaapi

out = {"consts": {}, "vars": {}}
for name in ("dword_7FF88CA7BBD4", "dword_7FF88CACAD58", "dword_7FF88CA8F544",
             "dword_7FF88CACACEC", "dword_7FF88CACAD54", "dword_7FF88CA7D620"):
    ea = ida_name.get_name_ea(idaapi.BADADDR, name)
    if ea == idaapi.BADADDR:
        continue
    raw = ida_bytes.get_bytes(ea, 4)
    if raw and len(raw) == 4:
        out["consts"][name.replace("dword_7FF88C", "")] = struct.unpack("<f", raw)[0]

fn = ida_funcs.get_func(0x7FF88C7D3DB0)
for var in ("var_700", "var_6FC", "var_6F4", "var_624", "var_500", "var_62C"):
    hits = []
    ea = fn.start_ea
    while ea < fn.end_ea:
        line = ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or "")
        if var in line:
            hits.append({"at": hex(ea), "line": line.strip()})
            if len(hits) >= 6:
                break
        nxt = ida_bytes.next_head(ea, fn.end_ea)
        ea = nxt if nxt != ea else ea + 1
    out["vars"][var] = hits
print(json.dumps(out, ensure_ascii=False, indent=1)[:4500])
