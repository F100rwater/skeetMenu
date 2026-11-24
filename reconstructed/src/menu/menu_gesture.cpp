#include "menu_internal.h"

#include <algorithm>
#include <array>
#include <cmath>

namespace gs::menu {

// ---------------------------------------------------------------------------
// 80D290 / 7B2A10("Main"): menu layout state.
//
// The dump stores the resolved rect on the named "Main" layout object:
//   +44/+48 = screen position, +52/+56 = logical size (drawn with *scale).
// We keep the same split here so layout.ini menu_pos_* stays in screen pixels
// (verified previously) while menu_size_* and the 7B76D0 grid stay logical.
// ---------------------------------------------------------------------------

Rect Menu::main_menu_rect(float scale) const {
    return Rect{main_x_, main_y_, main_w_ * scale, main_h_ * scale};
}

void Menu::resolve_main_layout(float scale, int scale_index) {
    if (scale <= 0.0f) scale = 1.0f;

    if (last_scale_index_ == -1) {
        int sx = config_.get_int("menu_size_x", -1);
        int sy = config_.get_int("menu_size_y", -1);
        // 80D91A: legacy 660x(560|640) migrates to 660x562.
        if (sx == 660 && (sy == 560 || sy == 640)) {
            sy = 562;
            config_.set_int("menu_size_y", 562);
        }
        if (sx > 0 && sy > 0) {
            main_w_ = static_cast<float>(sx);
            main_h_ = static_cast<float>(sy);
        } else {
            main_w_ = 660.0f;
            main_h_ = 562.0f;
        }

        const int px = config_.get_int("menu_pos_x", -1);
        const int py = config_.get_int("menu_pos_y", -1);
        if (px >= 0 && py >= 0) {
            main_x_ = static_cast<float>(px);
            main_y_ = static_cast<float>(py);
        } else {
            // 80D290: centre the default 660x562, not the custom size.
            main_x_ = (static_cast<float>(width_) - 660.0f * scale) * 0.5f;
            main_y_ = (static_cast<float>(height_) - 562.0f * scale) * 0.5f;
        }
        main_valid_ = true;
        last_scale_index_ = scale_index;
        return;
    }

    if (scale_index != last_scale_index_) {
        // 80D290 scale change: clear the custom size, reset to 660x562.
        // menu_pos_* is intentionally not reset.
        config_.set_int("menu_size_x", -1);
        config_.set_int("menu_size_y", -1);
        main_w_ = 660.0f;
        main_h_ = 562.0f;
        last_scale_index_ = scale_index;
    }
}

// 80D290 frame-end write-back. Position is written every frame; size only
// when neither 7B0DD0 (+201) nor 7B12B0 (+202) owns the layout.
void Menu::write_back_main(float scale) {
    (void)scale;
    if (main_x_ == 0.0f && main_y_ == 0.0f) return;
    config_.set_int("menu_pos_x", static_cast<int>(main_x_));
    config_.set_int("menu_pos_y", static_cast<int>(main_y_));
    if (!main_moving_ && !main_resizing_) {
        config_.set_int("menu_size_x", static_cast<int>(main_w_));
        config_.set_int("menu_size_y", static_cast<int>(main_h_));
    }
    tick_layout_save();
}

// 8199A0: compare the 10 layout ints and save layout.ini after 500 ms of
// stability. Skipped entirely while a drag/resize owns the layout.
void Menu::tick_layout_save() {
    if (main_moving_ || main_resizing_) return;

    const uint32_t color = config_.get_color("MenuColor", 0xFFFFFFFFu);
    const std::array<int, 10> now_values{{
        config_.get_int("menu_pos_x", -1),
        config_.get_int("menu_pos_y", -1),
        config_.get_int("menu_size_x", -1),
        config_.get_int("menu_size_y", -1),
        config_.get_int("menu_scale", 0),
        config_.get_bool("menu_3d", false) ? 1 : 0,
        static_cast<int>(color & 0xFFu),
        static_cast<int>((color >> 8) & 0xFFu),
        static_cast<int>((color >> 16) & 0xFFu),
        static_cast<int>((color >> 24) & 0xFFu),
    }};

    if (!layout_save_snapshot_valid_) {
        layout_save_snapshot_ = now_values;
        layout_save_snapshot_valid_ = true;
        layout_save_timer_ = 0;
        return;
    }
    if (layout_save_snapshot_ == now_values) {
        layout_save_timer_ = 0;
        return;
    }
    const ULONGLONG now = GetTickCount64();
    if (layout_save_timer_ == 0) {
        layout_save_timer_ = now;
        return;
    }
    if (now - layout_save_timer_ >= 500) {
        layout_save_snapshot_ = now_values;
        layout_save_timer_ = 0;
        config_.save_layout(directory_ + "\\layout.ini");
    }
}

Rect Menu::selection_popup_rect(float scale) const {
    if (!weapon_selector_open_) return Rect{};
    const float rowh = 22.0f * scale;
    Rect popup{weapon_anchor_.x, weapon_anchor_.y, weapon_anchor_.w,
               rowh * 8.0f + 4.0f * scale};
    if (popup.y + popup.h > static_cast<float>(height_))
        popup.y = std::max(4.0f, weapon_anchor_.y - popup.h - 24.0f * scale);
    return popup;
}

// 7AFE20: a popup/overlay under the cursor blocks the layout gesture.
bool Menu::main_popup_at(float x, float y, float scale) const {
    if (widgets_.confirm_open()) return true;
    if (widgets_.popup_contains(x, y)) return true;
    if (weapon_selector_open_ && selection_popup_rect(scale).contains(x, y))
        return true;
    if (tabctx_tab_ >= 0 && tabctx_anchor_.contains(x, y)) return true;
    return false;
}

// 7AFB30: child layouts/scrollbars under the cursor take priority over the
// menu background. The reconstruction's children are the vertical tab bar and
// the current page's sections (all widgets/scrollbars live inside sections).
bool Menu::main_child_at(float x, float y, float scale) const {
    const Rect menu = main_menu_rect(scale);
    if (!menu.contains(x, y)) return false;

    // 8 vertical tabs: x+6, y+21, 74x64 cells, step 64 (7BB3F0).
    const Rect tabbar{menu.x + 6.0f * scale, menu.y + 21.0f * scale,
                      74.0f * scale, 8.0f * 64.0f * scale};
    if (tabbar.contains(x, y)) return true;

    const float W = menu.w / scale - kContentInsetX;
    Metrics m;
    m.scale = scale;
    m.cell_min = (W - 2.0f) * kCellRatio;
    m.cell_step = (W - m.cell_min - 2.0f) / 9.0f;

    const PageDef& page = kPages[tab_];
    for (int i = 0; i < page.section_count; ++i) {
        const SectionDef& section = page.sections[i];
        if (section.category >= 0 && section.category != visual_cat_) continue;
        const Rect r = section_rect(menu, section, m, scroll_[tab_]);
        if (r.contains(x, y)) return true;
    }
    return false;
}

// 7B6360 -> 7B0DD0 (move) / 7B12B0 (resize). The handlers run after the
// frame's draw/write-back, exactly like 80D290's 7B6360 call.
void Menu::main_layout_input(float scale) {
    if (!main_valid_ || scale <= 0.0f) return;

    const Rect menu = main_menu_rect(scale);
    const float mx = input_.x();
    const float my = input_.y();
    const bool pressed = input_.pressed(1);  // 7AF200(1)
    const bool held = input_.held(1);        // 7AF270(1)

    if (!held) {
        main_moving_ = false;    // +201 = 0
        main_resizing_ = false;  // +202 = 0
        return;
    }

    const float grip = 15.0f * scale;  // A771B4 = 15.0, logical units
    const bool in_corner =
        mx >= menu.x + menu.w - grip && mx <= menu.x + menu.w &&
        my >= menu.y + menu.h - grip && my <= menu.y + menu.h;
    const bool in_menu = menu.contains(mx, my);

    if (pressed && !main_moving_ && !main_resizing_) {
        if (in_corner) {
            const bool clean = !input_.consumed &&
                               !main_popup_at(mx, my, scale) &&
                               !main_child_at(mx, my, scale);
            const bool locked =
                config_.get_bool("misc_lock_menu_layout", false);
            if (clean && !locked) main_resizing_ = true;  // +202 = 1
        } else if (in_menu) {
            const bool clean = !input_.consumed &&
                               !main_popup_at(mx, my, scale) &&
                               !main_child_at(mx, my, scale);
            if (clean) {
                main_moving_ = true;  // +201 = 1
                main_move_prev_x_ = mx;
                main_move_prev_y_ = my;
            }
        }
        // The dump only arms the state on the press frame; movement starts on
        // the next held frame.
        return;
    }

    if (main_resizing_) {
        // 7B12B0: new size = clamp(mouse - Main.origin, 660x560, display).
        // menu_size_* is logical, so the screen offset is converted by /scale.
        const float max_w =
            std::max(660.0f, static_cast<float>(width_) / scale);
        const float max_h =
            std::max(560.0f, static_cast<float>(height_) / scale);
        const float lx = mx / scale;
        const float ly = my / scale;
        main_w_ = std::clamp(lx - main_x_ / scale, 660.0f, max_w);
        main_h_ = std::clamp(ly - main_y_ / scale, 560.0f, max_h);
        return;
    }

    if (main_moving_) {
        // 7B0DD0: origin += per-frame mouse delta, then clamp to
        // (-w/2,-h/2)..(display+w/2,display+h/2). The dump accumulates the
        // per-frame delta and clamps each frame, so boundary drift is kept.
        const float dx = mx - main_move_prev_x_;
        const float dy = my - main_move_prev_y_;
        main_move_prev_x_ = mx;
        main_move_prev_y_ = my;
        main_x_ += dx;
        main_y_ += dy;
        const float half_w = main_w_ * scale * 0.5f;
        const float half_h = main_h_ * scale * 0.5f;
        main_x_ = clampf(main_x_, -half_w,
                         static_cast<float>(width_) + half_w);
        main_y_ = clampf(main_y_, -half_h,
                         static_cast<float>(height_) + half_h);
    }
}

} // namespace gs::menu
