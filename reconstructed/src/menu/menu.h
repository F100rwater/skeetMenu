#pragma once

// Menu layer: the GS menu composition (window, tab bar, 9-column section grid,
// page data, animations, selectors, tooltips and tab context actions). It owns
// the framework canvas/input, the widget library and the business config, and
// is the only layer that knows all three.

#include "../business/config/config.h"
#include "../business/presets.h"
#include "../framework/canvas.h"
#include "../framework/input.h"
#include "../widgets/widgets.h"
#include "pages.h"

#include <Windows.h>

#include <array>
#include <chrono>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>

namespace gs::menu {

using Rect = fw::Rect;

class Menu {
public:
    Menu();

    bool init(HWND hwnd, render::Renderer& renderer, const std::string& directory);
    void shutdown();
    void frame(int width, int height);

    bool visible() const { return visible_; }
    void toggle();
    void set_visible(bool visible);
    void save();

    void on_key_down(WPARAM key, bool repeated);
    void on_key_up(WPARAM key);
    void on_focus_lost();
    void on_char(unsigned int codepoint);
    bool text_field_active() const { return widgets_.text_field_active(); }
    void on_ime_composition(LPARAM lparam);
    void on_ime_start_composition();
    void end_text_edit() { widgets_.end_text_edit(); }
    void on_mouse_move(int x, int y) { input_.on_move(x, y); }
    void on_mouse_button(int button, bool down);
    void on_mouse_wheel(int delta) { input_.on_wheel(delta); }
    void on_resize(int width, int height) {
        width_ = width;
        height_ = height;
    }
    bool captures_mouse() const { return visible_; }

private:
    // widgets::Values adapter over the business Config.
    class ConfigValues : public widgets::Values {
    public:
        explicit ConfigValues(cfg::Config& config) : config_(config) {}
        bool get_bool(const std::string& key, bool fallback) override {
            return config_.get_bool(key, fallback);
        }
        int get_int(const std::string& key, int fallback) override {
            return config_.get_int(key, fallback);
        }
        float get_float(const std::string& key, float fallback) override {
            return config_.get_float(key, fallback);
        }
        std::string get_string(const std::string& key,
                               const std::string& fallback) override {
            return config_.get_string(key, fallback);
        }
        uint32_t get_color(const std::string& key, uint32_t fallback) override {
            return config_.get_color(key, fallback);
        }
        void set_bool(const std::string& key, bool value) override {
            config_.set_bool(key, value);
        }
        void set_int(const std::string& key, int value) override {
            config_.set_int(key, value);
        }
        void set_float(const std::string& key, float value) override {
            config_.set_float(key, value);
        }
        void set_string(const std::string& key, const std::string& value) override {
            config_.set_string(key, value);
        }
        void set_color(const std::string& key, uint32_t value) override {
            config_.set_color(key, value);
        }
        bool has_default(const std::string& key) override {
            return config_.has_default(key);
        }
        void reset_value(const std::string& key) override {
            config_.reset_key(key);
        }

    private:
        cfg::Config& config_;
    };

    std::string resolve_key(const PageItem& item) const;
    std::string prefix_profile_key(const std::string& key) const;
    std::string key_style_key(const std::string& key) const;
    widgets::Item make_item(const PageItem& item) const;

    float row_height(float scale) const;
    void switch_tab(int tab);
    void step_main_tab_anim(float dt);
    void step_legit_anim(float dt);
    void step_rage_anim(float dt);
    void step_visuals_anim(float dt);

    struct Metrics {
        float scale = 1.0f;
        float cell_min = 0.0f;
        float cell_step = 0.0f;
    };

    Rect section_rect(const Rect& menu, const SectionDef& section,
                      const Metrics& m, float scroll) const;
    float grid_row(float n) const;
    void draw_frame();
    void draw_tabbar(const Rect& menu);
    void draw_content(const Rect& menu);
    void draw_section(const PageDef& page, const SectionDef& section,
                      const Rect& rect, const Metrics& m, int tab);
    void draw_section_items(const PageDef& page, const SectionDef& section,
                            const Rect& rect, const Metrics& m);
    void draw_weapon_selector(const SectionDef& section, const Rect& rect,
                              const Metrics& m, int tab);
    void draw_weapon_tabstrip(const SectionDef& section, const Rect& rect,
                              const Metrics& m, int tab);
    void draw_visual_selector(const Rect& rect, const Metrics& m);
    bool selection_popup_input();
    void draw_selection_popup();
    void draw_popups();
    void draw_tabctx_popup();
    void export_tab(int tab);
    void import_tab(int tab);
    void reset_tab(int tab);
    void draw_hover_tooltip();
    void note_hover_item(const PageItem& item);

    // Main layout / resize (80D290, 7B6360, 7B0DD0, 7B12B0, 8199A0).
    Rect main_menu_rect(float scale) const;
    void resolve_main_layout(float scale, int scale_index);
    void write_back_main(float scale);
    void tick_layout_save();
    void main_layout_input(float scale);
    bool main_child_at(float x, float y, float scale) const;
    bool main_popup_at(float x, float y, float scale) const;
    Rect selection_popup_rect(float scale) const;

    void text(float x, float y, int px, uint32_t color, const char* value) {
        canvas_.text(x, y, px, color, value);
    }
    void text_bold(float x, float y, int px, uint32_t color, const char* value) {
        canvas_.text_bold(x, y, px, color, value);
    }
    void text_outlined(float x, float y, int px, uint32_t color, uint32_t outline,
                       const char* value) {
        canvas_.text_outlined(x, y, px, color, outline, value);
    }
    float measure(int px, const char* value) { return canvas_.measure(px, value); }
    float measure_bold(int px, const char* value) {
        return canvas_.measure_bold(px, value);
    }

    void refresh_presets();
    bool menu_confirmations() const;
    void apply_confirm_result();
    bool dispatch_button_action(int action);

    HWND hwnd_ = nullptr;
    cfg::Config config_;
    fw::Canvas canvas_;
    fw::Input input_;
    ConfigValues values_{config_};
    widgets::Widgets widgets_{canvas_, input_, values_};
    biz::PresetManager presets_{config_};
    render::Renderer* renderer_ = nullptr;

    // Menu resources (font blobs / textures).
    ID3D11ShaderResourceView* bg_texture_ = nullptr;
    std::array<float, 16> tab_progress_{};
    render::Font tab_font_gamesense_;
    render::Font tab_font_legit_;
    render::Font tab_font_visuals_;
    render::Font tab_font_misc_;
    render::Font tab_font_config_;
    render::Font tab_font_icomoon_;
    render::Font weapon_font_;
    ID3D11ShaderResourceView* weapon_svg_ = nullptr;
    ID3D11ShaderResourceView* menu_logo_ = nullptr;
    render::Font cat_font_;

    bool initialized_ = false;
    bool visible_ = false;
    float alpha_ = 0.0f;
    float scale_ = 1.0f;
    std::chrono::steady_clock::time_point last_frame_{};
    int width_ = 0, height_ = 0;

    int tab_ = 0;
    int prev_tab_ = -1;
    int anim_dir_ = 1;
    float anim_offset_ = 0.0f;
    float anim_old_offset_ = 0.0f;
    bool animating_ = false;
    int legit_weapon_ = 0;
    int legit_prev_weapon_ = -1;
    int legit_anim_dir_ = 1;
    float legit_anim_offset_ = 0.0f;
    float legit_anim_old_offset_ = 0.0f;
    bool legit_animating_ = false;
    int weapon_tab_ = 0;
    int rage_prev_weapon_ = -1;
    int rage_anim_dir_ = 1;
    float rage_anim_offset_ = 0.0f;
    float rage_anim_old_offset_ = 0.0f;
    bool rage_animating_ = false;
    int visual_cat_target_ = 0;
    int visual_prev_cat_ = -1;
    int visual_anim_dir_ = 1;
    float visual_anim_offset_ = 0.0f;
    float visual_anim_old_offset_ = 0.0f;
    bool visual_animating_ = false;
    mutable bool profile_scope_ = false;
    int visual_cat_ = 0;
    float scroll_[9] = {};

    // 7B2A10("Main") layout state. Position is screen pixels (layout.ini
    // menu_pos_*); size is logical pixels (menu_size_*), drawn * scale.
    float main_x_ = 0.0f, main_y_ = 0.0f;
    float main_w_ = 660.0f, main_h_ = 562.0f;
    bool main_valid_ = false;
    bool main_moving_ = false;    // 7B0DD0 +201
    bool main_resizing_ = false;  // 7B12B0 +202
    float main_move_prev_x_ = 0.0f, main_move_prev_y_ = 0.0f;
    int last_scale_index_ = -1;
    // 8199A0: 10-int snapshot + 500 ms debounce.
    std::array<int, 10> layout_save_snapshot_{};
    bool layout_save_snapshot_valid_ = false;
    ULONGLONG layout_save_timer_ = 0;

    std::unordered_map<std::string, float> row_progress_;
    bool hover_row_ = false;

    int tabctx_tab_ = -1;
    Rect tabctx_anchor_{};

    bool weapon_selector_open_ = false;
    Rect weapon_anchor_{};

    Rect menu_rect_{};
    float content_scroll_max_ = 0.0f;
    Rect scroll_area_{};
    Rect content_clip_{};
    std::string tooltip_;
    float tooltip_x_ = 0, tooltip_y_ = 0;
    const PageItem* hover_item_ = nullptr;
    const PageItem* tooltip_item_ = nullptr;
    float tooltip_hover_time_ = 0.0f;
    float dt_ = 0.0f;

    std::vector<std::string> preset_names_;
    std::string directory_;
};

} // namespace gs::menu
