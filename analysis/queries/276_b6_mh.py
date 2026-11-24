"""B6: decompile MinHook wrappers 7619C0/761FC0 and DllEntryPoint 9887F0."""

import json

import ida_hexrays

out = {}
for fn, name in ((0x7FF88C7619C0, "mh_7619C0"), (0x7FF88C761FC0, "mh_761FC0"),
                 (0x7FF88C755F80, "wndproc_hook_755F80"),
                 (0x7FF88C9887F0, "DllEntryPoint")):
    try:
        p = str(ida_hexrays.decompile(fn))
        path = rf"C:\work\gs_imgui\analysis\evidence\pseudo\{name}.c"
        open(path, "w", encoding="utf-8").write(p)
        out[name] = {"len": len(p), "head": p[:1200]}
    except Exception as exc:  # noqa: BLE001
        out[name] = "ERR " + str(exc)
print(json.dumps(out, ensure_ascii=False, indent=1)[:4200])
