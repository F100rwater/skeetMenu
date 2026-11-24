"""Mechanically split widgets.cpp / menu.cpp by method boundaries.

Keeps the extracted text byte-for-byte (plus a per-file prelude), so behavior
does not change. Run once during the layering refactor.
"""
import os
import re
import sys

SRC = r"C:\work\gs_imgui\reconstructed\src"

WIDGET_MAP = {
    "group": "group.cpp",
    "checkbox": "checkbox.cpp",
    "slider": "slider.cpp",
    "button": "button.cpp",
    "field": "field.cpp",
    "config_list": "list.cpp",
    "combo": "combo.cpp",
    "combo_arrow": "combo.cpp",
    "multicombo": "multicombo.cpp",
    "keybind": "keybind.cpp",
    "color": "color.cpp",
    "tick": "widget_core.cpp",
    "close_popups": "widget_core.cpp",
    "on_key_down": "widget_core.cpp",
    "on_char": "field.cpp",
    "end_text_edit": "field.cpp",
    "on_ime_start_composition": "field.cpp",
    "on_ime_composition": "field.cpp",
    "keybind_popup_rect": "keybind.cpp",
    "popup_input": "keybind.cpp",
    "popups": "widget_core.cpp",
    "draw_combo_popup": "combo.cpp",
    "draw_keybind_popup": "keybind.cpp",
    "draw_color_picker": "color.cpp",
    "color_menu_rect": "color.cpp",
    "draw_color_popup": "color.cpp",
    "draw_tooltip": "tooltip.cpp",
    "open_confirm": "confirm.cpp",
    "take_confirm_result": "confirm.cpp",
    "draw_confirm_popup": "confirm.cpp",
}

MENU_MAP = {
    "draw_frame": "menu_frame.cpp",
    "draw_popups": "menu_frame.cpp",
    "row_height": "menu_layout.cpp",
    "grid_row": "menu_layout.cpp",
    "section_rect": "menu_layout.cpp",
    "draw_content": "menu_layout.cpp",
    "draw_section": "menu_layout.cpp",
    "draw_tabbar": "menu_tabbar.cpp",
    "switch_tab": "menu_tabbar.cpp",
    "step_main_tab_anim": "menu_tabbar.cpp",
    "step_legit_anim": "menu_tabbar.cpp",
    "step_rage_anim": "menu_tabbar.cpp",
    "step_visuals_anim": "menu_tabbar.cpp",
    "resolve_key": "menu_items.cpp",
    "prefix_profile_key": "menu_items.cpp",
    "key_style_key": "menu_items.cpp",
    "make_item": "menu_items.cpp",
    "draw_section_items": "menu_items.cpp",
    "draw_weapon_selector": "menu_selectors.cpp",
    "draw_weapon_tabstrip": "menu_selectors.cpp",
    "draw_visual_selector": "menu_selectors.cpp",
    "selection_popup_input": "menu_selectors.cpp",
    "draw_selection_popup": "menu_selectors.cpp",
    "refresh_presets": "menu_actions.cpp",
    "menu_confirmations": "menu_actions.cpp",
    "apply_confirm_result": "menu_actions.cpp",
    "dispatch_button_action": "menu_actions.cpp",
    "export_tab": "menu_tabctx.cpp",
    "import_tab": "menu_tabctx.cpp",
    "reset_tab": "menu_tabctx.cpp",
    "draw_tabctx_popup": "menu_tabctx.cpp",
    "draw_hover_tooltip": "menu_tooltip.cpp",
}

WIDGET_PRELUDE = """#include "widgets.h"

#include "widget_util.h"
#include "../framework/clipboard.h"

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <string>

namespace gs::widgets {

using fw::Rect;
using fw::clampf;
using fw::rgba;
using fw::with_alpha;
using detail::hsv_to_rgb;
using detail::key_name;
using detail::lerp_rgb;
using detail::utf8_encode;

"""

MENU_PRELUDE = """#include "menu_internal.h"

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <string>
#include <vector>

namespace gs::menu {

"""


def extract_methods(text, class_name):
    pat = re.compile(
        r"(?m)^(?P<comments>(?://[^\n]*\n)*)"
        r"(?P<sig>(?:void|bool|float|int|std::string|Rect|fw::Rect|widgets::Item|"
        + class_name +
        r"::ConfirmResult)\s+" + class_name + r"::(?P<name>\w+)\()")
    out = {}
    for m in pat.finditer(text):
        start = m.start("comments") if m.group("comments") else m.start("sig")
        name = m.group("name")
        brace = text.find("{", m.end("sig"))
        # One-line method: the closing brace is on the same line as the opener.
        line_end = text.find("\n", brace)
        if text[brace:line_end].rstrip().endswith("}"):
            end = line_end
        else:
            # The first column-0 '}' after the signature closes the method.
            close = text.find("\n}\n", brace)
            if close < 0:
                raise RuntimeError(f"unterminated {class_name}::{name}")
            end = close + 2  # include the closing brace
        out[name] = text[start:end].rstrip() + "\n"
    return out


def write_grouped(class_name, methods, mapping, prelude, out_dir):
    groups = {}
    for name, target in mapping.items():
        if name not in methods:
            raise RuntimeError(f"missing method {class_name}::{name}")
        groups.setdefault(target, []).append((name, methods[name]))
    for target, items in groups.items():
        body = "\n".join(text for _, text in items)
        path = os.path.join(out_dir, target)
        with open(path, "w", encoding="utf-8") as f:
            f.write(prelude)
            f.write(body)
            f.write("\n} // namespace " +
                    ("gs::widgets" if class_name == "Widgets" else "gs::menu") +
                    "\n")
        print("wrote", path, "->", ", ".join(n for n, _ in items))


def main():
    wpath = os.path.join(SRC, "widgets", "widgets.cpp")
    mpath = os.path.join(SRC, "menu", "menu.cpp")
    wtext = open(wpath, encoding="utf-8").read()
    mtext = open(mpath, encoding="utf-8").read()
    wmethods = extract_methods(wtext, "Widgets")
    mmethods = extract_methods(mtext, "Menu")
    write_grouped("Widgets", wmethods, WIDGET_MAP, WIDGET_PRELUDE,
                  os.path.join(SRC, "widgets"))
    write_grouped("Menu", mmethods, MENU_MAP, MENU_PRELUDE,
                  os.path.join(SRC, "menu"))

    # Remove the moved methods from menu.cpp (keep ctor/init/input/frame).
    kept = mtext
    for name in MENU_MAP:
        kept = kept.replace(mmethods[name], "", 1)
    kept = re.sub(r"\n{3,}", "\n\n", kept)
    with open(mpath, "w", encoding="utf-8") as f:
        f.write(kept)

    # widgets.cpp is fully distributed; drop it.
    os.remove(wpath)
    print("extracted widgets:", len(wmethods), "menu:", len(mmethods))


if __name__ == "__main__":
    main()
