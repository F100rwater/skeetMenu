"""Resolve the 8 visual hook descriptor strings and the installer 984A40."""

import json

import ida_bytes
import ida_hexrays

NAMES = ["a488bC453574883", "a48895c24085748_3", "a48895c24084889_0",
         "a40534883Ec488b_3", "a4c8bDc55535657", "a44884c24205553",
         "a48895424105557", "a85D20f8848894c", "aClientDll_101",
         "aClientDll_102", "aMaterialsystem_1", "aClientDll_103",
         "aClientDll_104", "aClientDll_105", "aClientDll_106",
         "aClientDll_107", "aScope_1", "aCrosshair_0", "aSkyboxfog",
         "aOverhead", "aLegs_0", "aDecals_0", "aSmoke_5", "aFlash_3"]
out = {"strings": {}}
for n in NAMES:
    try:
        ea = ida_hexrays.get_hexrays_ea_for_name(n) if hasattr(ida_hexrays, "get_hexrays_ea_for_name") else None
    except Exception:  # noqa: BLE001
        ea = None
    if ea is None:
        import ida_name
        ea = ida_name.get_name_ea(0xFFFFFFFFFFFFFFFF, n)
    if ea == 0xFFFFFFFFFFFFFFFF:
        out["strings"][n] = "MISSING"
        continue
    raw = ida_bytes.get_strlit_contents(ea, 120, 0)
    out["strings"][n] = raw.decode("latin-1", "replace") if raw else "NO_CONTENT"
try:
    p = str(ida_hexrays.decompile(0x7FF88C984A40))
    path = r"C:\work\gs_imgui\analysis\evidence\pseudo\install_hook_984A40.c"
    open(path, "w", encoding="utf-8").write(p)
    out["984A40"] = p[:1200]
except Exception as exc:  # noqa: BLE001
    out["984A40"] = "ERR " + str(exc)
print(json.dumps(out, ensure_ascii=False, indent=1)[:4000])
