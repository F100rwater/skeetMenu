"""Find every caller of the tab-button renderer and users of the tab icon fonts."""

import json

import ida_funcs
import idautils

TARGETS = {
    "tab_button_7BB3F0": 0x7FF88C7BB3F0,
    "font_gamesense_CE163A0": 0x7FF88CE163A0,
    "font_legit_CE163D8": 0x7FF88CE163D8,
    "font_visuals_CE163B8": 0x7FF88CE163B8,
    "font_misc_CE163D0": 0x7FF88CE163D0,
    "font_players_CE163C0": 0x7FF88CE163C0,
    "font_config_CE163C8": 0x7FF88CE163C8,
    "font_default_CE16398": 0x7FF88CE16398,
}

out = {}
for name, ea in TARGETS.items():
    rows = []
    for xr in idautils.XrefsTo(ea):
        fn = ida_funcs.get_func(xr.frm)
        rows.append({
            "from": hex(xr.frm),
            "func": hex(fn.start_ea) if fn else None,
            "func_name": ida_funcs.get_func_name(fn.start_ea) if fn else None,
        })
    out[name] = rows
print(json.dumps(out, ensure_ascii=False, indent=1))
