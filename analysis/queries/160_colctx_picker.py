"""Find the 'colctx' colour-picker widget: strings, xrefs, and the builder
that registers it.

Also dump the menu-paint animation application site for the tab direction.
"""

import json

import ida_bytes
import ida_funcs
import ida_lines
import idautils

out = {"strings": [], "anim_window": []}
for s in idautils.Strings():
    try:
        text = str(s)
    except Exception:  # noqa: BLE001
        continue
    if "colctx" in text or text == "colctx":
        refs = []
        for x in idautils.XrefsTo(s.ea):
            fn = ida_funcs.get_func(x.frm)
            refs.append({"from": hex(x.frm),
                         "func": hex(fn.start_ea) if fn else None})
        out["strings"].append({"ea": hex(s.ea), "text": text, "refs": refs})
# Menu paint animation application window.
ea = 0x7FF88C80EF20
end = 0x7FF88C80F0A0
while ea < end:
    out["anim_window"].append(
        f"{hex(ea)}  {ida_lines.tag_remove(ida_lines.generate_disasm_line(ea, 0) or '')}")
    nxt = ida_bytes.next_head(ea, end)
    ea = nxt if nxt != ea else ea + 1
print(json.dumps(out, ensure_ascii=False, indent=1)[:4000])
