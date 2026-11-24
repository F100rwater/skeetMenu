#include "menu_internal.h"

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <string>
#include <vector>

namespace gs::menu {

void Menu::draw_tabbar(const Rect& menu) {
    const float scale = scale_ > 0.0f ? scale_ : 1.0f;
    static const char* const glyphs[9] = {"A", "G", "A", "A", "A",
                                          "E", "A", "A", "A"};
    (void)glyphs;
    const float step = 64.0f * scale;
    const float cell_w = 74.0f * scale;
    const float cell_h = 64.0f * scale;
    const float base_x = menu.x + 6.0f * scale;
    const float base_y = menu.y + 21.0f * scale;
    for (int i = 0; i < 8; ++i) {
        const Rect button{base_x, base_y + step * i, cell_w, cell_h};
        float& p = tab_progress_[i];
        const bool inside =
            (menu.y + menu.h + 0.5f * scale) >= (button.y + button.h);
        p += (inside ? 3.0f : -8.0f) * dt_;
        p = clampf(p, 0.0f, 1.0f);
        if (!inside && p <= 0.001f) continue;
        const float tab_alpha = alpha_ * p;
        const bool interactive = inside && p >= 1.0f;
        const bool hover = interactive && button.contains(input_.x(), input_.y());
        const bool active = (tab_ == i);
        if (active) {
            const uint32_t bevel = with_alpha(rgba(0x28, 0x28, 0x28), tab_alpha);
            const uint32_t black = with_alpha(rgba(0x00, 0x00, 0x00), tab_alpha);
            renderer_->draw_rect(button.x, button.y - 1.0f * scale, button.w,
                                 1.0f * scale, black);
            renderer_->draw_rect(button.x, button.y, button.w, 1.0f * scale,
                                 bevel);
            renderer_->draw_rect(button.x, button.y + button.h, button.w,
                                 1.0f * scale, bevel);
            renderer_->draw_rect(button.x, button.y + button.h + 1.0f * scale,
                                 button.w, 1.0f * scale, black);
        } else {
            const int v = (tab_ == i - 1) ? 1 : 0;
            const float vy = static_cast<float>(v) * scale;
            renderer_->draw_rect(button.x + button.w,
                                 button.y - 1.0f * scale + vy, 1.0f * scale,
                                 button.h + 2.0f * scale - vy,
                                 with_alpha(rgba(0x28, 0x28, 0x28), tab_alpha));
            const float y1 = button.y + button.h + 1.0f * scale;
            const float y0 = button.y + vy;
            int rows = static_cast<int>((y1 - y0) / scale);
            if (rows < 0) rows = 0;
            for (int r = 0; r <= rows; ++r) {
                const float t = rows > 0 ? static_cast<float>(r) / rows : 0.0f;
                const float xx = button.x + button.w - t * scale;
                renderer_->draw_rect(std::floor(xx), y0 + r * scale, 1.0f * scale,
                                     1.0f * scale,
                                     with_alpha(rgba(0x00, 0x00, 0x00), tab_alpha));
            }
            renderer_->draw_rect(button.x, button.y + vy,
                                 button.w - 1.0f * scale, button.h - vy,
                                 with_alpha(rgba(0x0C, 0x0C, 0x0C), tab_alpha));
        }
        if (hover && input_.right_clicked() && !input_.consumed &&
            (tabctx_tab_ >= 0 || !input_.blocked)) {
            if (tabctx_tab_ == i) {
                tabctx_tab_ = -1;
            } else {
                tabctx_tab_ = i;
                tabctx_anchor_ = Rect{button.x + button.w + 3.0f * scale,
                                      button.y + 2.0f * scale, 96.0f * scale,
                                      59.0f * scale};
            }
            input_.consumed = true;
        }
        const uint32_t color =
            active ? 0xFFFFFFFFu
                   : (hover ? rgba(0xC8, 0xC8, 0xC8) : rgba(0x65, 0x65, 0x65));
        render::Font* fonts[6] = {&tab_font_gamesense_, &tab_font_legit_,
                                  &tab_font_visuals_, &tab_font_misc_,
                                  &tab_font_config_, &tab_font_icomoon_};
        struct IconSpec {
            int font;
            unsigned cp;
            float px;
        };
        static const IconSpec specs[9] = {
            {0, 'A', 56}, {0, 'G', 53}, {1, 0xE904, 55}, {2, 0xE900, 50},
            {3, 0xE903, 60}, {0, 'E', 53}, {2, 0xE901, 55}, {4, 0xE902, 62},
            {5, 0xE900, 60},
        };
        render::Font* face = fonts[specs[i].font];
        const float px = specs[i].px * scale;
        const std::string glyph = utf8_encode(specs[i].cp);
        const float tw = face->measure(static_cast<int>(px), glyph.c_str());
        const float lh = face->line_height(static_cast<int>(px));
        const float ix = button.x + (button.w - tw) * 0.5f;
        const float top = button.y + (button.h - lh) * 0.5f - 1.0f * scale;
        face->draw(*renderer_, static_cast<int>(px), ix, top + px * 0.8f,
                   with_alpha(color, tab_alpha), glyph.c_str());
        if (!input_.blocked && hover && input_.clicked() && !input_.consumed) {
            switch_tab(i);
            input_.consumed = true;
        }
    }
}

void Menu::switch_tab(int tab) {
    if (tab < 0 || tab > 8 || tab == tab_) return;
    anim_dir_ = tab > tab_ ? 1 : -1;
    prev_tab_ = tab_;
    tab_ = tab;
    anim_offset_ = static_cast<float>(anim_dir_) * 600.0f;
    anim_old_offset_ = 0.0f;
    animating_ = true;
    row_progress_.clear();
    widgets_.close_popups();
    visual_cat_ = -1;
    visual_prev_cat_ = -1;
    visual_anim_offset_ = 0.0f;
    visual_anim_old_offset_ = 0.0f;
    visual_animating_ = false;
    weapon_selector_open_ = false;
    step_main_tab_anim(dt_);
}

void Menu::step_main_tab_anim(float dt) {
    float speed = config_.get_float("menu_tab_anim_speed", 1.0f);
    if (speed <= 0.0f) {
        anim_offset_ = 0.0f;
        anim_old_offset_ = 0.0f;
        animating_ = false;
        prev_tab_ = -1;
        return;
    }
    const float step = dt * 6000.0f * speed;
    if (anim_offset_ <= 0.0f) {
        if (anim_offset_ < 0.0f) {
            anim_offset_ += step;
            anim_old_offset_ += step;
            if (anim_offset_ >= 0.0f) {
                anim_offset_ = 0.0f;
                anim_old_offset_ = 0.0f;
                animating_ = false;
                prev_tab_ = -1;
            }
        }
    } else {
        anim_offset_ -= step;
        anim_old_offset_ -= step;
        if (anim_offset_ <= 0.0f) {
            anim_offset_ = 0.0f;
            anim_old_offset_ = 0.0f;
            animating_ = false;
            prev_tab_ = -1;
        }
    }
}

void Menu::step_legit_anim(float dt) {
    float speed = config_.get_float("menu_tab_anim_speed", 1.0f);
    if (speed <= 0.0f) {
        legit_anim_offset_ = 0.0f;
        legit_anim_old_offset_ = 0.0f;
        legit_animating_ = false;
        legit_prev_weapon_ = -1;
        return;
    }
    const float step = dt * 6000.0f * speed;
    if (legit_anim_offset_ > 0.0f) {
        legit_anim_offset_ -= step;
        legit_anim_old_offset_ -= step;
        if (legit_anim_offset_ <= 0.0f) {
            legit_anim_offset_ = 0.0f;
            legit_anim_old_offset_ = -600.0f;
            legit_animating_ = false;
            legit_prev_weapon_ = -1;
        }
    } else if (legit_anim_offset_ < 0.0f) {
        legit_anim_offset_ += step;
        legit_anim_old_offset_ += step;
        if (legit_anim_offset_ >= 0.0f) {
            legit_anim_offset_ = 0.0f;
            legit_anim_old_offset_ = 600.0f;
            legit_animating_ = false;
            legit_prev_weapon_ = -1;
        }
    }
}

void Menu::step_rage_anim(float dt) {
    float speed = config_.get_float("menu_tab_anim_speed", 1.0f);
    if (speed <= 0.0f) {
        rage_anim_offset_ = 0.0f;
        rage_anim_old_offset_ = 0.0f;
        rage_animating_ = false;
        rage_prev_weapon_ = -1;
        return;
    }
    const float step = dt * 6000.0f * speed;
    if (rage_anim_offset_ > 0.0f) {
        rage_anim_offset_ -= step;
        rage_anim_old_offset_ -= step;
        if (rage_anim_offset_ <= 0.0f) {
            rage_anim_offset_ = 0.0f;
            rage_anim_old_offset_ = -600.0f;
            rage_animating_ = false;
            rage_prev_weapon_ = -1;
        }
    } else if (rage_anim_offset_ < 0.0f) {
        rage_anim_offset_ += step;
        rage_anim_old_offset_ += step;
        if (rage_anim_offset_ >= 0.0f) {
            rage_anim_offset_ = 0.0f;
            rage_anim_old_offset_ = 600.0f;
            rage_animating_ = false;
            rage_prev_weapon_ = -1;
        }
    }
}

void Menu::step_visuals_anim(float dt) {
    float speed = config_.get_float("menu_tab_anim_speed", 1.0f);
    if (speed <= 0.0f) {
        visual_anim_offset_ = 0.0f;
        visual_anim_old_offset_ = 0.0f;
        visual_animating_ = false;
        visual_prev_cat_ = -1;
        return;
    }
    const float step = dt * 6000.0f * speed;
    if (visual_anim_offset_ > 0.0f) {
        visual_anim_offset_ -= step;
        visual_anim_old_offset_ -= step;
        if (visual_anim_offset_ <= 0.0f) {
            visual_anim_offset_ = 0.0f;
            visual_anim_old_offset_ = -600.0f;
            visual_animating_ = false;
            visual_prev_cat_ = -1;
        }
    } else if (visual_anim_offset_ < 0.0f) {
        visual_anim_offset_ += step;
        visual_anim_old_offset_ += step;
        if (visual_anim_offset_ >= 0.0f) {
            visual_anim_offset_ = 0.0f;
            visual_anim_old_offset_ = 600.0f;
            visual_animating_ = false;
            visual_prev_cat_ = -1;
        }
    }
}

} // namespace gs::menu
