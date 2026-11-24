"""B6: locate the module entry point and decompile DllMain/detach handling."""

import json

import ida_entry
import ida_funcs
import ida_hexrays
import idaapi

out = {"entries": []}
try:
    qty = ida_entry.get_entry_qty()
    for i in range(qty):
        ord_ = ida_entry.get_entry_ordinal(i)
        ea = ida_entry.get_entry(ord_)
        name = ida_entry.get_entry_name(ord_)
        out["entries"].append({"ord": ord_, "ea": hex(ea), "name": name})
except Exception as exc:  # noqa: BLE001
    out["entry_error"] = str(exc)

# Known shutdown function 752AD0 callers and any DllMain-ish functions.
for fn, name in ((0x7FF88C752AD0, "shutdown_752AD0"),):
    try:
        p = str(ida_hexrays.decompile(fn))
        path = rf"C:\work\gs_imgui\analysis\evidence\pseudo\{name}.c"
        open(path, "w", encoding="utf-8").write(p)
        out[name] = {"path": path, "head": p[:700]}
    except Exception as exc:  # noqa: BLE001
        out[name] = "ERR " + str(exc)
print(json.dumps(out, ensure_ascii=False, indent=1)[:2500])
