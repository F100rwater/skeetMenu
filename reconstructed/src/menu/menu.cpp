#include "menu_internal.h"

#include "../resources/gamesense_ttf.h"
#include "../resources/menu_bg_b_png.h"
#include "../resources/tab_config_ttf.h"
#include "../resources/tab_icomoon_ttf.h"
#include "../resources/tab_legit_ttf.h"
#include "../resources/tab_misc_ttf.h"
#include "../resources/tab_visuals_ttf.h"
#include "../resources/tabicon_ttf.h"
#include "../resources/weapon_revolver_png.h"

#include <imm.h>

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <string>
#include <vector>

namespace gs::menu {
Menu::Menu() = default;

bool Menu::init(HWND hwnd, render::Renderer& renderer, const std::string& directory) {
    hwnd_ = hwnd;
    directory_ = directory;
    if (!canvas_.init(renderer)) return false;
    renderer_ = &renderer;

    tab_font_gamesense_.load_memory(res::kGamesenseTtf, res::kGamesenseTtfSize,
                                    "gamesense");
    tab_font_legit_.load_memory(res::kTabLegitTtf, res::kTabLegitTtfSize,
                                "legit_icon");
    tab_font_visuals_.load_memory(res::kTabVisualsTtf, res::kTabVisualsTtfSize,
                                  "visuals_icon");
    tab_font_misc_.load_memory(res::kTabMiscTtf, res::kTabMiscTtfSize, "misc_icon");
    tab_font_config_.load_memory(res::kTabConfigTtf, res::kTabConfigTtfSize,
                                 "config_icon");
    tab_font_icomoon_.load_memory(res::kTabIcomoonTtf, res::kTabIcomoonTtfSize,
                                  "icomoon");
    weapon_font_.load_memory(res::kTabIconTtf, res::kTabIconTtfSize, "weapon_icons");
    weapon_svg_ = renderer_->load_png(res::kWeaponRevolverPng,
                                      res::kWeaponRevolverPngSize);
    menu_logo_ = renderer_->load_png(res::kMenuBgBPng, res::kMenuBgBPngSize);
    static const uint32_t kBgTile[16] = {
        0xFF141414u, 0xFF141414u, 0xFF0C0C0Cu, 0xFF141414u,
        0xFF0C0C0Cu, 0xFF141414u, 0xFF0C0C0Cu, 0xFF141414u,
        0xFF0C0C0Cu, 0xFF141414u, 0xFF141414u, 0xFF141414u,
        0xFF0C0C0Cu, 0xFF141414u, 0xFF0C0C0Cu, 0xFF141414u,
    };
    bg_texture_ = renderer_->create_background_texture(kBgTile, 4, 4, 4096);
    if (!cat_font_.load_file("C:\\Windows\\Fonts\\seguisym.ttf"))
        cat_font_.load_file("C:\\Windows\\Fonts\\segoeui.ttf");
    tab_font_gamesense_.set_icon_mode(true);
    tab_font_legit_.set_icon_mode(true);
    tab_font_visuals_.set_icon_mode(true);
    tab_font_misc_.set_icon_mode(true);
    tab_font_config_.set_icon_mode(true);
    tab_font_icomoon_.set_icon_mode(true);

    widgets_.set_hwnd(hwnd);
    config_.load(directory_ + "\\gs_ui.ini");
    config_.load_layout(directory_ + "\\layout.ini");
    refresh_presets();
    weapon_tab_ = std::clamp(config_.get_int("rage_active_weapon_cfg", 0), 0, 7);
    legit_weapon_ = std::clamp(config_.get_int("legit_active_weapon", 0), 0, 6);

    initialized_ = canvas_.font().valid() && tab_font_gamesense_.valid();
    visible_ = false;
    alpha_ = 0.0f;
    return initialized_;
}

void Menu::shutdown() {
    if (initialized_) save();
    initialized_ = false;
    canvas_.shutdown();
}

void Menu::save() {
    config_.save(directory_ + "\\gs_ui.ini");
    config_.save_layout(directory_ + "\\layout.ini");
}

void Menu::set_visible(bool visible) {
    if (visible_ == visible) return;
    visible_ = visible;
    if (!visible_) {
        input_.consumed = false;
        widgets_.close_popups();
        tabctx_tab_ = -1;
        weapon_selector_open_ = false;
        widgets_.end_text_edit();
    }
}

void Menu::toggle() { set_visible(!visible_); }

void Menu::on_key_down(WPARAM key, bool repeated) {
    input_.on_key_down(static_cast<unsigned>(key));
    if (!widgets_.capturing() && !repeated &&
        key == static_cast<WPARAM>(config_.get_int("menu_key", VK_INSERT))) {
        toggle();
        return;
    }
    widgets_.on_key_down(static_cast<unsigned>(key), repeated);
    if (key == VK_ESCAPE) tabctx_tab_ = -1;
}

void Menu::on_key_up(WPARAM key) { input_.on_key_up(static_cast<unsigned>(key)); }

void Menu::on_focus_lost() { input_.on_focus_lost(); }

void Menu::on_char(unsigned int codepoint) { widgets_.on_char(codepoint); }

void Menu::on_mouse_button(int button, bool down) { input_.on_button(button, down); }

void Menu::on_ime_start_composition() { widgets_.on_ime_start_composition(); }

void Menu::on_ime_composition(LPARAM lparam) { widgets_.on_ime_composition(lparam); }

void Menu::frame(int width, int height) {
    width_ = width;
    height_ = height;
    if (!initialized_) return;

    auto now = std::chrono::steady_clock::now();
    float dt = 0.0f;
    if (last_frame_.time_since_epoch().count() != 0)
        dt = std::chrono::duration<float>(now - last_frame_).count();
    last_frame_ = now;
    dt = clampf(dt, 0.0f, 0.1f);
    dt_ = dt;
    const float step = 10.0f * dt;
    if (visible_)
        alpha_ = clampf(alpha_ + step, 0.0f, 1.0f);
    else
        alpha_ = clampf(alpha_ - step, 0.0f, 1.0f);
    if (animating_) step_main_tab_anim(dt);

    input_.begin_frame();
    canvas_.set_alpha(alpha_);
    widgets_.tick(dt);

    // Popup exclusivity: a widget popup and the menu's own selector/context
    // menu are never open at the same time (the original closes the others
    // when a popup opens).
    if (widgets_.has_popup()) {
        weapon_selector_open_ = false;
        tabctx_tab_ = -1;
    } else if (weapon_selector_open_ || tabctx_tab_ >= 0) {
        widgets_.close_popups();
    }
    if (widgets_.confirm_open()) input_.clear_wheel();

    if (alpha_ > 0.0f) draw_frame();

    if (input_.wheel() != 0) {
        if (scroll_area_.contains(input_.x(), input_.y())) {
            scroll_[tab_] = clampf(scroll_[tab_] - input_.wheel() * 0.5f, 0.0f,
                                   content_scroll_max_);
        }
        input_.clear_wheel();
    }
    input_.end_frame();
}

} // namespace gs::menu

