#include "menu_internal.h"

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <string>
#include <vector>

namespace gs::menu {

void Menu::draw_weapon_selector(const SectionDef& section, const Rect& rect,
                                const Metrics& m, int tab) {
    const float sc = m.scale;
    (void)section;
    (void)tab;
    const Rect box{rect.x + 1.0f * sc, rect.y + 1.0f * sc, rect.w - 2.0f * sc,
                   rect.h - 2.0f * sc};
    const bool hover = box.contains(input_.x(), input_.y());
    if (hover)
        canvas_.rect(rect.x + 2.0f * sc, rect.y + 2.0f * sc, rect.w - 3.0f * sc,
                     rect.h - 3.0f * sc, with_alpha(rgba(0x1F, 0x1F, 0x1F), alpha_));
    const int px = static_cast<int>(kTextPx * sc);
    const int bpx = (px * 11) / 12;
    const float box_y = rect.y + 14.0f * sc;
    const float label_cy = box_y + 10.0f * sc;
    const float label_y =
        label_cy - canvas_.font_bold().line_height(bpx) * 0.5f;
    text_bold(rect.x + 40.0f * sc, label_y, px,
              with_alpha(rgba(0xC0, 0xC0, 0xC0), alpha_), kWeaponTabs[weapon_tab_]);
    static const char* const kWeaponGlyphs[8] = {"", "Y", "a", "Z",
                                                 "J", "A", "G", "h"};
    const int gi = std::clamp(weapon_tab_, 0, 7);
    const char* glyph = kWeaponGlyphs[gi];
    const float icon_right = rect.x + rect.w - 28.0f * sc;
    if (gi == 4 && weapon_svg_) {
        const float sw = 32.8125f * sc;
        const float sh = 20.0f * sc;
        renderer_->draw_image(icon_right - sw, box_y, sw, sh, weapon_svg_,
                              with_alpha(rgba(0xC0, 0xC0, 0xC0), alpha_));
    } else if (glyph[0] && weapon_font_.valid()) {
        const int gpx = static_cast<int>(22.0f * sc);
        const float gw = weapon_font_.measure(gpx, glyph);
        weapon_font_.draw(*renderer_, gpx, icon_right - gw,
                          box_y + weapon_font_.ascent(gpx),
                          with_alpha(rgba(0xC0, 0xC0, 0xC0), alpha_), glyph);
    } else if (menu_logo_) {
        const float lw = 49.0f * sc, lh = 37.0f * sc;
        renderer_->draw_image(icon_right - lw, label_cy - lh * 0.5f, lw, lh,
                              menu_logo_,
                              with_alpha(rgba(0xFF, 0xFF, 0xFF), alpha_));
    }
    const uint32_t arrow = with_alpha(rgba(0x96, 0x96, 0x96), alpha_);
    const float ax = box.x + box.w - 9.0f * sc;
    const float ay = box.y + box.h * 0.5f - 1.0f * sc;
    for (int r = 0; r < 3; ++r) {
        const float w = (5.0f - 2.0f * r) * sc;
        canvas_.rect(ax + (5.0f * sc - w) * 0.5f, ay + r * sc, w, 1.0f * sc,
                     arrow);
    }
    if (!input_.blocked && hover && input_.clicked() && !input_.consumed) {
        weapon_selector_open_ = !weapon_selector_open_;
        weapon_anchor_ = Rect{box.x, box.y + box.h + 2.0f * sc, box.w, 0};
        input_.consumed = true;
    }
}

void Menu::draw_weapon_tabstrip(const SectionDef& section, const Rect& rect,
                                const Metrics& m, int tab) {
    (void)section;
    (void)tab;
    const float sc = m.scale;
    const int count = 7;
    const float cw = (rect.w - 2.0f * sc) / count;
    float sy = rect.y + 20.0f * sc;
    float sh = std::min(46.0f * sc, rect.h - 21.0f * sc);
    if (sh < 18.0f * sc) {
        sy = rect.y + 1.0f * sc;
        sh = rect.h - 2.0f * sc;
    }
    const uint32_t bar = with_alpha(rgba(0x3D, 0x3D, 0x3D), alpha_);
    canvas_.rect(rect.x + 1.0f * sc, sy + sh, rect.w - 2.0f * sc, 1.0f * sc,
                 bar);
    static const char* const kLegitGlyphs[7] = {"G", "A", "P", "W", "Z", "a", "d"};
    const int sel = legit_weapon_;
    const int gpx = static_cast<int>(30.0f * sc);
    for (int i = 0; i < count; ++i) {
        const Rect cell{rect.x + 1.0f * sc + cw * i, sy, cw, sh};
        const bool hover = cell.contains(input_.x(), input_.y());
        const bool active = (i == sel);
        const uint32_t color =
            active ? 0xFFFFFFFFu
                   : (hover ? rgba(0xC8, 0xC8, 0xC8) : rgba(0x96, 0x96, 0x96));
        if (weapon_font_.valid()) {
            const float tw = weapon_font_.measure(gpx, kLegitGlyphs[i]);
            const float th = weapon_font_.line_height(gpx);
            weapon_font_.draw(*renderer_, gpx, cell.x + (cell.w - tw) * 0.5f,
                              cell.y + (cell.h - th) * 0.5f + gpx * 0.8f,
                              with_alpha(color, alpha_), kLegitGlyphs[i]);
        }
        if (!input_.blocked && hover && input_.clicked() && !input_.consumed) {
            if (i != legit_weapon_) {
                legit_anim_dir_ = i > legit_weapon_ ? 1 : -1;
                legit_prev_weapon_ = legit_weapon_;
                legit_weapon_ = i;
                legit_anim_offset_ = static_cast<float>(legit_anim_dir_) * 600.0f;
                legit_anim_old_offset_ = 0.0f;
                legit_animating_ = true;
                row_progress_.clear();
            }
            config_.set_int("legit_active_weapon", i);
            input_.consumed = true;
        }
    }
}

void Menu::draw_visual_selector(const Rect& rect, const Metrics& m) {
    const float sc = m.scale;
    static const unsigned kCatGlyphs[4] = {0xE1E0u, 0xE1E2u, 0xE128u, 0xE900u};
    const float cell_w = 75.0f * sc;
    const float cell_h = 68.0f * sc;
    const float base_x = rect.x + 11.0f * sc;
    const float base_y = rect.y + rect.h * 0.5f - 38.0f * sc;
    for (int i = 0; i < 4; ++i) {
        const Rect cell{base_x + cell_w * i, base_y, cell_w, cell_h};
        const bool hover = cell.contains(input_.x(), input_.y());
        const bool active = visual_cat_target_ == i;
        render::Font& face = i < 3 ? cat_font_ : tab_font_icomoon_;
        const int gpx = i < 3 ? static_cast<int>(26.0f * sc * 4.0f / 3.0f)
                              : static_cast<int>(55.0f * sc);
        const std::string glyph = utf8_encode(kCatGlyphs[i]);
        const float tw = face.measure(gpx, glyph.c_str());
        const float lh = face.line_height(gpx);
        const float ix = cell.x + (cell.w - tw) * 0.5f;
        const float yoff = (i < 3 ? 6.0f : -1.0f) * sc;
        const float top = cell.y + (cell.h - lh) * 0.5f + yoff;
        face.draw(*renderer_, gpx, ix, top + face.ascent(gpx),
                  with_alpha(active ? 0xFFFFFFFFu
                                    : (hover ? rgba(0xC8, 0xC8, 0xC8)
                                             : rgba(0x65, 0x65, 0x65)),
                             alpha_),
                  glyph.c_str());
        if (!input_.blocked && hover && input_.clicked() && !input_.consumed) {
            if (i != visual_cat_target_) {
                visual_cat_target_ = i;
                if (visual_cat_ < 0) {
                    visual_cat_ = i;
                } else if (i != visual_cat_) {
                    visual_anim_dir_ = i < visual_cat_ ? -1 : 1;
                    visual_prev_cat_ = visual_cat_;
                    visual_cat_ = i;
                    visual_anim_offset_ =
                        static_cast<float>(visual_anim_dir_) * 600.0f;
                    visual_anim_old_offset_ = 0.0f;
                    visual_animating_ = true;
                    row_progress_.clear();
                }
            }
            input_.consumed = true;
        }
    }
}

bool Menu::selection_popup_input() {
    if (!weapon_selector_open_) return false;
    if (!input_.clicked() || input_.consumed) return false;
    const float sc = scale_ > 0.0f ? scale_ : 1.0f;
    const float rowh = 22.0f * sc;
    Rect popup{weapon_anchor_.x, weapon_anchor_.y, weapon_anchor_.w,
               rowh * 8.0f + 4.0f * sc};
    if (popup.y + popup.h > height_)
        popup.y = std::max(4.0f, weapon_anchor_.y - popup.h - 24.0f * sc);
    for (int i = 0; i < 8; ++i) {
        const Rect r{popup.x + 3.0f * sc, popup.y + 2.0f * sc + rowh * i,
                     popup.w - 6.0f * sc, rowh};
        if (!r.contains(input_.x(), input_.y())) continue;
        if (i != weapon_tab_) {
            rage_anim_dir_ = i < weapon_tab_ ? -1 : 1;
            rage_prev_weapon_ = weapon_tab_;
            weapon_tab_ = i;
            rage_anim_offset_ = static_cast<float>(rage_anim_dir_) * 600.0f;
            rage_anim_old_offset_ = 0.0f;
            rage_animating_ = true;
            row_progress_.clear();
        }
        config_.set_int("rage_active_weapon_cfg", i);
        weapon_selector_open_ = false;
        input_.consumed = true;
        return true;
    }
    if (!popup.contains(input_.x(), input_.y())) {
        weapon_selector_open_ = false;
        input_.consumed = true;
        return true;
    }
    return false;
}

void Menu::draw_selection_popup() {
    if (!weapon_selector_open_) return;
    const float sc = scale_ > 0.0f ? scale_ : 1.0f;
    const float rowh = 22.0f * sc;
    Rect popup{weapon_anchor_.x, weapon_anchor_.y, weapon_anchor_.w,
               rowh * 8.0f + 4.0f * sc};
    if (popup.y + popup.h > height_)
        popup.y = std::max(4.0f, weapon_anchor_.y - popup.h - 24.0f * sc);
    canvas_.rect(popup.x + 3.0f, popup.y + 3.0f, popup.w, popup.h,
                 with_alpha(kShadow, alpha_));
    canvas_.rect(popup.x, popup.y, popup.w, popup.h,
                 with_alpha(kSidebar, alpha_));
    canvas_.rect(popup.x, popup.y, popup.w, 1.0f, with_alpha(kLine, alpha_));
    for (int i = 0; i < 8; ++i) {
        const Rect r{popup.x + 3.0f * sc, popup.y + 2.0f * sc + rowh * i,
                     popup.w - 6.0f * sc, rowh};
        if (r.contains(input_.x(), input_.y()))
            canvas_.rect(r.x, r.y, r.w, r.h,
                         with_alpha(kControlHover, alpha_));
        const int px = static_cast<int>(kTextPx * sc);
        text(r.x + 8.0f * sc, r.y + (rowh - px) * 0.5f, px,
             with_alpha(i == weapon_tab_ ? 0xFFFFFFFFu : kText, alpha_),
             kWeaponTabs[i]);
    }
}

} // namespace gs::menu
