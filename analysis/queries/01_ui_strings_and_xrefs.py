"""Collect UI/render/input-related strings and their referencing functions.

Read-only. Writes a compact JSON summary to stdout; full details are written
next to this query's evidence output by the caller.
"""

import json
import re

import ida_funcs
import ida_nalt
import idautils

KEYWORDS = re.compile(
    r"(imgui|menu|font|theme|style|tab|checkbox|slider|combo|keybind|"
    r"input|cursor|mouse|present|hook|vtable|config|render|draw|window|"
    r"texture|atlas|shader|3d dimension|dpi|scale)",
    re.IGNORECASE,
)

# Strings longer than this are almost certainly blobs; keep scanning anyway
# but truncate text in the report.
MAX_TEXT = 200
MAX_ROWS = 4000

rows = []
seen = set()
for s in idautils.Strings():
    try:
        text = str(s)
    except Exception:
        continue
    if not text or len(text) > 400:
        continue
    if not KEYWORDS.search(text):
        continue
    xrefs = []
    for xr in idautils.XrefsTo(s.ea):
        fn = ida_funcs.get_func(xr.frm)
        xrefs.append({
            "from": hex(xr.frm),
            "func": hex(fn.start_ea) if fn else None,
            "func_name": ida_funcs.get_func_name(fn.start_ea) if fn else None,
            "type": int(xr.type),
        })
        if len(xrefs) >= 12:
            break
    key = (s.ea, text)
    if key in seen:
        continue
    seen.add(key)
    rows.append({
        "address": hex(s.ea),
        "text": text[:MAX_TEXT],
        "length": s.length,
        "xrefs": xrefs,
    })
    if len(rows) >= MAX_ROWS:
        break

rows.sort(key=lambda r: r["address"])
print(json.dumps({
    "total": len(rows),
    "imagebase": hex(ida_nalt.get_imagebase()),
    "rows": rows,
}, ensure_ascii=False))
