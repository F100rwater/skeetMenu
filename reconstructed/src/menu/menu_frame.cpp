#include "menu_internal.h"

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <string>
#include <vector>

namespace gs::menu {

void Menu::draw_frame() {
    input_.blocked = widgets_.blocks_input() || weapon_selector_open_ ||
                     tabctx_tab_ >= 0;
    if (alpha_ < 1.0f || animating_ || visual_animating_ || input_.blocked)
        widgets_.dismiss_keybind_popups();

    const int scale_index = std::clamp(config_.get_int("menu_scale", 0), 0, 6);
    const float scale = menu_scale_from_config(scale_index);
    scale_ = scale > 0.0f ? scale : 1.0f;
    canvas_.set_scale(scale_);
    canvas_.set_alpha(alpha_);

    selection_popup_input();
    widgets_.popup_input();

    // 80D290: resolve the "Main" layout rect (or config/default on the first
    // frame), then apply it for every frame. menu_pos_* is screen px and
    // menu_size_* is logical px, per the verified 80D290 split.
    resolve_main_layout(scale_, scale_index);
    const Rect menu = main_menu_rect(scale_);
    menu_rect_ = menu;
    widgets_.set_bounds(menu, static_cast<float>(width_),
                        static_cast<float>(height_));

    // Shadow + default container frame (7B3710 default branch).
    renderer_->draw_rect(menu.x + 6 * scale_, menu.y + 6 * scale_, menu.w,
                         menu.h, with_alpha(kShadow, alpha_));
    if (bg_texture_) {
        const float kBg = 4096.0f * scale_;
        renderer_->draw_image_uv(menu.x, menu.y, menu.w, menu.h, menu.x / kBg,
                                 menu.y / kBg, (menu.x + menu.w) / kBg,
                                 (menu.y + menu.h) / kBg, bg_texture_,
                                 with_alpha(rgba(0xFF, 0xFF, 0xFF), alpha_),
                                 render::Stage::ImageTint);
    } else {
        renderer_->draw_rect(menu.x, menu.y, menu.w, menu.h,
                             with_alpha(rgba(0x0C, 0x0C, 0x0C), alpha_));
    }
    renderer_->draw_rect(menu.x + 6.0f * scale_, menu.y + 6.0f * scale_,
                         menu.w - 12.0f * scale_, 4.0f * scale_,
                         with_alpha(rgba(0x0C, 0x0C, 0x0C), alpha_));
    renderer_->draw_rect_hgradient(menu.x + 7.0f * scale_,
                                   menu.y + 7.0f * scale_,
                                   menu.w * 0.5f - 7.0f * scale_, 2.0f * scale_,
                                   with_alpha(rgba(0x37, 0xB1, 0xDA), alpha_),
                                   with_alpha(rgba(0xCC, 0x46, 0xCD), alpha_));
    renderer_->draw_rect_hgradient(menu.x + menu.w * 0.5f,
                                   menu.y + 7.0f * scale_,
                                   menu.w * 0.5f - 7.0f * scale_, 2.0f * scale_,
                                   with_alpha(rgba(0xCC, 0x46, 0xCD), alpha_),
                                   with_alpha(rgba(0xCC, 0xE3, 0x35), alpha_));
    const int black_line_alpha =
        std::min(119, static_cast<int>(alpha_ * 255.0f));
    renderer_->draw_rect(menu.x + 7.0f * scale_, menu.y + 8.0f * scale_,
                         menu.w - 14.0f * scale_, 1.0f * scale_,
                         rgba(0x00, 0x00, 0x00, black_line_alpha));
    renderer_->draw_rect(menu.x + 7.0f * scale_, menu.y + 9.0f * scale_,
                         menu.w - 14.0f * scale_, 1.0f * scale_,
                         with_alpha(rgba(0x06, 0x06, 0x06), alpha_));
    {
        const uint32_t light = with_alpha(rgba(0x3D, 0x3D, 0x3D), alpha_);
        const uint32_t band = with_alpha(rgba(0x2B, 0x2B, 0x2B), alpha_);
        for (int i = 0; i < 2; ++i) {
            const float in = (i == 0 ? 1.0f : 5.0f) * scale_;
            const float rx = menu.x + in, ry = menu.y + in;
            const float rw = menu.w - 2.0f * in, rh = menu.h - 2.0f * in;
            renderer_->draw_rect(rx, ry, rw, 1.0f * scale_, light);
            renderer_->draw_rect(rx, ry + rh - 1.0f * scale_, rw, 1.0f * scale_,
                                 light);
            renderer_->draw_rect(rx, ry, 1.0f * scale_, rh, light);
            renderer_->draw_rect(rx + rw - 1.0f * scale_, ry, 1.0f * scale_, rh,
                                 light);
        }
        const float b0 = 2.0f * scale_, b1 = menu.w - 5.0f * scale_;
        renderer_->draw_rect(menu.x + b0, menu.y + b0, menu.w - 4.0f * scale_,
                             3.0f * scale_, band);
        renderer_->draw_rect(menu.x + b0, menu.y + menu.h - 5.0f * scale_,
                             menu.w - 4.0f * scale_, 3.0f * scale_, band);
        renderer_->draw_rect(menu.x + b0, menu.y + 5.0f * scale_, 3.0f * scale_,
                             menu.h - 10.0f * scale_, band);
        renderer_->draw_rect(menu.x + b1, menu.y + 5.0f * scale_, 3.0f * scale_,
                             menu.h - 10.0f * scale_, band);
    }
    {
        const uint32_t cap_fill = with_alpha(rgba(0x0C, 0x0C, 0x0C), alpha_);
        const uint32_t cap_line = with_alpha(rgba(0x28, 0x28, 0x28), alpha_);
        const uint32_t cap_shadow = with_alpha(rgba(0x00, 0x00, 0x00), alpha_);
        renderer_->draw_rect(menu.x + 6.0f * scale_, menu.y + 10.0f * scale_,
                             74.0f * scale_, 11.0f * scale_, cap_fill);
        renderer_->draw_rect(menu.x + 80.0f * scale_, menu.y + 10.0f * scale_,
                             1.0f * scale_, 11.0f * scale_, cap_line);
        renderer_->draw_rect(menu.x + 79.0f * scale_, menu.y + 10.0f * scale_,
                             1.0f * scale_, 11.0f * scale_, cap_shadow);
        const float footer_h = menu.h - 539.0f * scale_;
        if (footer_h > 0.0f) {
            renderer_->draw_rect(menu.x + 6.0f * scale_,
                                 menu.y + 533.0f * scale_, 74.0f * scale_,
                                 footer_h, cap_fill);
            renderer_->draw_rect(menu.x + 80.0f * scale_,
                                 menu.y + 533.0f * scale_, 1.0f * scale_,
                                 footer_h, cap_line);
            renderer_->draw_rect(menu.x + 79.0f * scale_,
                                 menu.y + 534.0f * scale_, 1.0f * scale_,
                                 footer_h - 1.0f * scale_, cap_shadow);
        }
    }
    draw_tabbar(menu);
    draw_content(menu);
    draw_popups();
    if (!tooltip_.empty()) widgets_.draw_tooltip(tooltip_, tooltip_x_, tooltip_y_);
    draw_hover_tooltip();
    apply_confirm_result();

    // 80D290 frame-end write-back runs before the 7B6360 interaction pass.
    write_back_main(scale_);
    main_layout_input(scale_);
}

void Menu::draw_popups() {
    if (widgets_.confirm_open()) {
        input_.blocked = false;
        widgets_.popups();
        return;
    }
    input_.blocked = false;
    canvas_.set_scale(scale_);
    canvas_.set_alpha(alpha_);
    draw_selection_popup();
    widgets_.popups();
    if (tabctx_tab_ >= 0) draw_tabctx_popup();
}

} // namespace gs::menu
