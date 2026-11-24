#include "menu_internal.h"

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <string>
#include <vector>

namespace gs::menu {

float Menu::row_height(float scale) const {
    // Reference measurement: label text box is 12px tall at 1.0 scale and the
    // cursor advances by text_h + 1 + 6 = 19 (checkbox pitch is 19px).
    return 13.0f * scale;
}

float Menu::grid_row(float n) const {
    // 80A140: row(n) = n*43.8196 + (n >= 10 ? max(0, parentH - 508) : 0).
    // The parent is the content layout (menu.h - 54), so the extra is
    // max(0, menu.h - 562) in logical pixels.
    float extra = 0.0f;
    if (n >= 10.0f) extra = std::max(0.0f, main_h_ - 562.0f);
    return n * kGridRow + extra;
}

Rect Menu::section_rect(const Rect& menu, const SectionDef& section,
                        const Metrics& m, float scroll) const {
    const float sc = m.scale;
    float a5 = section.a5, a6 = section.a6, a7 = section.a7;
    if (section.selector == 2) {
        const bool tall = visual_cat_ >= 1 && visual_cat_ <= 3;
        a6 = tall ? 7.804f : 10.0f;
        a7 = tall ? 1.0f : 0.0f;
    }
    float h;
    if (section.flags & 0x400000) {
        h = 46.0f;
    } else {
        h = 67.804f + grid_row(section.gy + section.gh) - grid_row(section.gy) -
            a5 - a6;
        if (h < 33.902f) h = 33.902f;
    }
    return Rect{menu.x + (kSectionBaseX + section.gx * m.cell_step) * sc,
                menu.y + (kSectionBaseY + grid_row(section.gy) + a5) * sc - scroll,
                (m.cell_min + section.gw * m.cell_step + a7) * sc, h * sc};
}

void Menu::draw_content(const Rect& menu) {
    float scale = menu_scale_from_config(config_.get_int("menu_scale", 1));
    if (scale <= 0.0f) scale = 1.0f;
    scale_ = scale;
    canvas_.set_scale(scale);
    const PageDef& page = kPages[tab_];

    Metrics m;
    m.scale = scale;
    const float uw = menu.w / scale;
    const float W = uw - kContentInsetX;
    m.cell_min = (W - 2.0f) * kCellRatio;
    m.cell_step = (W - m.cell_min - 2.0f) / 9.0f;

    Rect clip{menu.x + 87.0f * scale, menu.y + 29.0f * scale,
              menu.w - 93.0f * scale, menu.h - 35.0f * scale};
    if (visual_cat_ < 0) visual_cat_ = visual_cat_target_;
    auto visible = [&](const SectionDef& section) {
        return section.category < 0 || section.category == visual_cat_;
    };
    float bottom = clip.y + clip.h;
    for (int i = 0; i < page.section_count; ++i) {
        const SectionDef& section = page.sections[i];
        if (!visible(section)) continue;
        const Rect r = section_rect(menu, section, m, 0.0f);
        bottom = std::max(bottom, r.y + r.h);
    }
    content_scroll_max_ = std::max(0.0f, bottom - (clip.y + clip.h));
    scroll_[tab_] = clampf(scroll_[tab_], 0.0f, content_scroll_max_);
    scroll_area_ = clip;
    content_clip_ = clip;

    const float outer_top = animating_ ? clip.y : (menu.y + 1.0f * scale);
    renderer_->set_clip(clip.x, outer_top, clip.w,
                        clip.y + clip.h - outer_top);

    auto draw_page_range = [&](const PageDef& p, int tab, int first, int last,
                               float dx, float dy) {
        if (last > p.section_count) last = p.section_count;
        for (int i = first; i < last; ++i) {
            const SectionDef& section = p.sections[i];
            if (section.category >= 0 && section.category != visual_cat_) continue;
            Rect r = section_rect(menu, section, m, scroll_[tab]);
            r.x += dx;
            r.y += dy;
            const bool saved_scope = profile_scope_;
            profile_scope_ = (tab == 0 && i == 1);
            draw_section(p, section, r, m, tab);
            profile_scope_ = saved_scope;
        }
    };
    auto page_alpha = [&](float factor) {
        const int base = static_cast<int>(alpha_ * 255.0f);
        int scaled = static_cast<int>(static_cast<float>(base) * factor);
        if (scaled < 0) scaled = 0;
        if (scaled > 255) scaled = 255;
        return static_cast<float>(scaled) / 255.0f;
    };
    auto anim_px = [&](float logical) {
        return static_cast<float>(static_cast<int>(logical)) * scale;
    };
    auto draw_tab_page = [&](const PageDef& p, int tab, float dx, float dy) {
        if (tab == 0) {
            draw_page_range(p, tab, 0, 1, dx, dy);
            if (rage_animating_) step_rage_anim(dt_);
            if (rage_animating_ && rage_prev_weapon_ >= 0) {
                const float t = std::fabs(rage_anim_offset_) / 600.0f;
                const float remain = 1.0f - t;
                const float old_factor =
                    clampf(1.0f - remain * 2.0f, 0.0f, 1.0f);
                const float new_factor =
                    clampf(1.0f - std::pow(t, 3.0f), 0.0f, 1.0f);
                const float saved_alpha = alpha_;
                const int saved_weapon = weapon_tab_;
                alpha_ = page_alpha(old_factor);
                weapon_tab_ = rage_prev_weapon_;
                draw_page_range(p, tab, 1, 2,
                                dx + anim_px(rage_anim_old_offset_), dy);
                weapon_tab_ = saved_weapon;
                alpha_ = page_alpha(new_factor);
                draw_page_range(p, tab, 1, 2, dx + anim_px(rage_anim_offset_), dy);
                alpha_ = saved_alpha;
            } else {
                draw_page_range(p, tab, 1, 2, dx, dy);
            }
            draw_page_range(p, tab, 2, p.section_count, dx, dy);
        } else if (tab == 3) {
            draw_page_range(p, tab, 0, 1, dx, dy);
            if (visual_animating_) step_visuals_anim(dt_);
            if (visual_animating_ && visual_prev_cat_ >= 0) {
                const float t = std::fabs(visual_anim_offset_) / 600.0f;
                const float remain = 1.0f - t;
                const float old_factor =
                    clampf(1.0f - remain * 2.0f, 0.0f, 1.0f);
                const float new_factor =
                    clampf(1.0f - std::pow(t, 3.0f), 0.0f, 1.0f);
                const float saved_alpha = alpha_;
                const int saved_cat = visual_cat_;
                alpha_ = page_alpha(old_factor);
                visual_cat_ = visual_prev_cat_;
                draw_page_range(p, tab, 1, p.section_count,
                                dx + anim_px(visual_anim_old_offset_), dy);
                visual_cat_ = saved_cat;
                alpha_ = page_alpha(new_factor);
                draw_page_range(p, tab, 1, p.section_count,
                                dx + anim_px(visual_anim_offset_), dy);
                alpha_ = saved_alpha;
            } else {
                draw_page_range(p, tab, 1, p.section_count, dx, dy);
            }
        } else if (tab == 2) {
            draw_page_range(p, tab, 0, 1, dx, dy);
            if (legit_animating_) step_legit_anim(dt_);
            if (legit_animating_ && legit_prev_weapon_ >= 0) {
                const float t = std::fabs(legit_anim_offset_) / 600.0f;
                const float remain = 1.0f - t;
                const float old_factor =
                    clampf(1.0f - remain * 2.0f, 0.0f, 1.0f);
                const float new_factor =
                    clampf(1.0f - std::pow(t, 3.0f), 0.0f, 1.0f);
                const float saved_alpha = alpha_;
                const int saved_weapon = legit_weapon_;
                alpha_ = page_alpha(old_factor);
                legit_weapon_ = legit_prev_weapon_;
                draw_page_range(p, tab, 1, p.section_count,
                                dx + anim_px(legit_anim_old_offset_), dy);
                legit_weapon_ = saved_weapon;
                alpha_ = page_alpha(new_factor);
                draw_page_range(p, tab, 1, p.section_count,
                                dx + anim_px(legit_anim_offset_), dy);
                alpha_ = saved_alpha;
            } else {
                draw_page_range(p, tab, 1, p.section_count, dx, dy);
            }
        } else {
            draw_page_range(p, tab, 0, p.section_count, dx, dy);
        }
    };
    if (animating_ && prev_tab_ >= 0) {
        const float remain = 1.0f - std::fabs(anim_offset_) / 600.0f;
        const float old_factor = clampf(1.0f - remain * 1.6f, 0.0f, 1.0f);
        const float new_factor = clampf(remain * 1.6f, 0.0f, 1.0f);
        const float saved_alpha = alpha_;
        alpha_ = page_alpha(old_factor);
        draw_tab_page(kPages[prev_tab_], prev_tab_, 0.0f,
                      anim_px(anim_old_offset_));
        alpha_ = page_alpha(new_factor);
        draw_tab_page(page, tab_, 0.0f, anim_px(anim_offset_));
        alpha_ = saved_alpha;
    } else {
        draw_tab_page(page, tab_, 0.0f, 0.0f);
    }
    renderer_->reset_clip();
    canvas_.set_alpha(alpha_);
}

void Menu::draw_section(const PageDef& page, const SectionDef& section,
                        const Rect& rect, const Metrics& m, int tab) {
    const float sc = m.scale;
    canvas_.set_scale(sc);
    canvas_.set_alpha(alpha_);
    const int px = static_cast<int>(kTextPx * sc);
    const char* title = section.label;
    const bool bold_face = canvas_.font_bold().valid();
    const float tw = bold_face ? measure_bold(px, title) : measure(px, title);
    const float tx = rect.x + kTitlePadX * sc;
    const float title_h =
        bold_face ? canvas_.font_bold().line_height(px)
                  : canvas_.font().line_height(px);

    canvas_.rect(rect.x + 2.0f * sc, rect.y + 2.0f * sc, rect.w - 3.0f * sc,
                 rect.h - 3.0f * sc, with_alpha(kSectionFill, alpha_));
    const uint32_t border = with_alpha(kOutline, alpha_);
    const uint32_t inner_border = with_alpha(rgba(0x28, 0x28, 0x28), alpha_);
    const float gap_r = tx + tw + 3.0f * sc;
    const float left_cap = 10.0f * sc;
    canvas_.rect(rect.x, rect.y, left_cap, 1.0f * sc, border);
    canvas_.rect(gap_r, rect.y, rect.x + rect.w - 1.0f * sc - gap_r,
                 1.0f * sc, border);
    canvas_.rect(rect.x + 1.0f * sc, rect.y + 1.0f * sc, left_cap - 1.0f * sc,
                 1.0f * sc, inner_border);
    canvas_.rect(gap_r, rect.y + 1.0f * sc,
                 rect.x + rect.w - 2.0f * sc - gap_r, 1.0f * sc,
                 inner_border);
    canvas_.rect(rect.x, rect.y + rect.h - 1.0f * sc, rect.w, 1.0f * sc,
                 border);
    canvas_.rect(rect.x, rect.y, 1.0f * sc, rect.h, border);
    canvas_.rect(rect.x + rect.w - 1.0f * sc, rect.y, 1.0f * sc, rect.h,
                 border);
    canvas_.rect(rect.x + 1.0f * sc, rect.y + rect.h - 2.0f * sc,
                 rect.w - 2.0f * sc, 1.0f * sc, inner_border);
    canvas_.rect(rect.x + 1.0f * sc, rect.y + 1.0f * sc, 1.0f * sc,
                 rect.h - 2.0f * sc, inner_border);
    canvas_.rect(rect.x + rect.w - 2.0f * sc, rect.y + 1.0f * sc,
                 1.0f * sc, rect.h - 2.0f * sc, inner_border);

    const Rect saved = content_clip_;
    const float clip_top =
        animating_ ? content_clip_.y : (menu_rect_.y + 1.0f * sc);
    Rect sec_clip{std::max(rect.x, content_clip_.x),
                  std::max(rect.y - title_h * 0.5f, clip_top), 0.0f, 0.0f};
    sec_clip.w =
        std::min(rect.x + rect.w, content_clip_.x + content_clip_.w) - sec_clip.x;
    sec_clip.h =
        std::min(rect.y + rect.h, content_clip_.y + content_clip_.h) - sec_clip.y;
    if (sec_clip.w > 0.0f && sec_clip.h > 0.0f)
        canvas_.set_clip(sec_clip.x, sec_clip.y, sec_clip.w, sec_clip.h);

    if (section.selector == 1) {
        if (section.flags & 0x800000)
            draw_weapon_tabstrip(section, rect, m, tab);
        else
            draw_weapon_selector(section, rect, m, tab);
    } else if (section.selector == 2) {
        draw_visual_selector(rect, m);
    }

    if (rect.h > 20.0f * sc) {
        const float ty = rect.y - title_h * 0.5f;
        text_bold(rect.x + kTitleShadowX * sc, ty + 1.0f * sc, px,
                  with_alpha(rgba(0x0F, 0x0F, 0x0F), alpha_), title);
        text_bold(tx, ty, px, with_alpha(kText, alpha_), title);
    }
    if (section.selector == 0) draw_section_items(page, section, rect, m);
    canvas_.set_clip(saved.x, saved.y, saved.w, saved.h);
}

} // namespace gs::menu
