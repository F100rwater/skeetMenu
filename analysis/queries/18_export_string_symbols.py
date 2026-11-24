"""Export all auto-named string symbols (aXxx) and their string values."""

import json

import ida_bytes
import ida_name
import idautils

rows = {}
count = ida_name.get_nlist_size()
for i in range(count):
    ea = ida_name.get_nlist_ea(i)
    name = ida_name.get_nlist_name(i)
    if not name.startswith("a") or len(name) < 2:
        continue
    flags = ida_bytes.get_flags(ea)
    if not ida_bytes.is_strlit(flags):
        continue
    s = ida_bytes.get_strlit_contents(ea, -1, ida_bytes.get_str_type(ea) if hasattr(ida_bytes, "get_str_type") else 0)
    if not s:
        continue
    try:
        rows[name] = s.decode("utf-8", "replace")
    except Exception:
        continue

print(json.dumps({"count": len(rows), "symbols": rows}, ensure_ascii=False))
