#pragma once

// Widget library. Depends only on framework (Canvas/Input/Rect) and on the
// abstract Values interface; it must not include the menu pages, PageItem or
// the concrete config class.

#include "../framework/canvas.h"
#include "../framework/input.h"
#include "../framework/types.h"
#include "theme.h"

#include <Windows.h>

#include <cstdint>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>

namespace gs::widgets {

// Storage abstraction implemented by the menu (ConfigValues). Keys are opaque
// strings; the widget layer never interprets them.
class Values {
public:
    virtual ~Values() = default;
    virtual bool get_bool(const std::string& key, bool fallback = false) = 0;
    virtual int get_int(const std::string& key, int fallback = 0) = 0;
    virtual float get_float(const std::string& key, float fallback = 0.0f) = 0;
    virtual std::string get_string(const std::string& key,
                                   const std::string& fallback = {}) = 0;
    virtual uint32_t get_color(const std::string& key, uint32_t fallback) = 0;
    virtual void set_bool(const std::string& key, bool value) = 0;
    virtual void set_int(const std::string& key, int value) = 0;
    virtual void set_float(const std::string& key, float value) = 0;
    virtual void set_string(const std::string& key, const std::string& value) = 0;
    virtual void set_color(const std::string& key, uint32_t value) = 0;
    // Colour "Reset" row: restore the compiled-in default when one exists.
    virtual bool has_default(const std::string& key) = 0;
    virtual void reset_value(const std::string& key) = 0;
};

// Neutral widget description. The menu maps its PageItem into this struct.
struct Item {
    const char* label = nullptr;
    const char* fmt = nullptr;
    float min = 0.0f;
    float max = 0.0f;
    int reserved = 0;  // slider kind (1 float, 2 ms, 3 percent-of-float)
    const char* const* options = nullptr;
    int option_count = 0;
    int color_xoff = 0;
    int keybind_xoff = 0;
    // Resolved keybind style key (menu/business naming stays on the menu side).
    const char* style_key = nullptr;
    // Opaque identity used for tooltips (menu passes the PageItem pointer).
    const void* user = nullptr;
};

class Widgets {
public:
    Widgets(fw::Canvas& canvas, fw::Input& input, Values& values)
        : canvas_(canvas), input_(input), values_(values) {}

    void set_hwnd(HWND hwnd) { hwnd_ = hwnd; }
    // Menu/window rect and client size, used to clamp the deferred popups.
    void set_bounds(const fw::Rect& menu, float client_w, float client_h) {
        menu_rect_ = menu;
        client_w_ = client_w;
        client_h_ = client_h;
    }
    // Advances the combo reveal animation (dt*12, 7CD440).
    void tick(float dt);
    // Keybind popup press/release handling; the menu calls this before drawing
    // the page so clicks landing on the popup cannot reach the widgets below.
    void popup_input();
    bool blocks_input() const {
        return !combo_key_.empty() || !color_key_.empty() || confirm_open_;
    }
    bool capturing() const { return !capture_key_.empty(); }
    void dismiss_keybind_popups() { keybind_popups_.clear(); }
    bool has_popup() const {
        return !combo_key_.empty() || !color_key_.empty() || !keybind_popups_.empty();
    }
    // 7AFE20: the menu gesture must not start when a popup is under the
    // cursor. Popup draw code records its outer rect here each frame.
    void note_popup_rect(const fw::Rect& r) { popup_rects_.push_back(r); }
    bool popup_contains(float x, float y) const {
        for (const auto& r : popup_rects_)
            if (r.contains(x, y)) return true;
        return false;
    }
    void close_popups();

    // Input forwarding (field editing, key capture and popup dismissal).
    void on_key_down(unsigned key, bool repeated);
    void on_char(unsigned codepoint);
    bool text_field_active() const { return !field_focus_.empty(); }
    void end_text_edit();
    void on_ime_start_composition();
    void on_ime_composition(LPARAM lparam);

    // Hover identity for the menu's tooltip lookup.
    void clear_hover() { hover_user_ = nullptr; }
    const void* hover_user() const { return hover_user_; }

    // Drawing. Values are read/written through Values using the resolved key.
    void group(const Item& item, const fw::Rect& row);
    void checkbox(const Item& item, const fw::Rect& row, const std::string& key);
    void slider(const Item& item, const fw::Rect& row, const std::string& key);
    void combo(const Item& item, const fw::Rect& row, const std::string& key);
    void multicombo(const Item& item, const fw::Rect& row, const std::string& key);
    void keybind(const Item& item, const fw::Rect& row, const std::string& key);
    void color(const Item& item, const fw::Rect& row, const std::string& key);
    bool button(const Item& item, const fw::Rect& row);
    void field(const Item& item, const fw::Rect& row, const std::string& key);
    void config_list(const Item& item, const fw::Rect& row, const std::string& key,
                     const std::vector<std::string>& names);

    // Deferred popups (combo, keybind style, color picker/menu).
    void popups();
    void draw_tooltip(const std::string& text, float x, float y);

    // Generic confirmation overlay (814F20). The menu supplies the strings and
    // performs the business action when take_confirm_result() reports Yes.
    void open_confirm(const char* line1, const char* line2, const char* yes,
                      const char* cancel);
    bool confirm_open() const { return confirm_open_; }
    enum class ConfirmResult { None, Yes, Cancel };
    ConfirmResult take_confirm_result();

private:
    void combo_arrow(float box_x, float box_y, float box_w, float box_h,
                     float scale);
    void draw_combo_popup();
    void draw_keybind_popup();
    void draw_color_picker();
    void draw_color_popup();
    fw::Rect color_menu_rect() const;
    fw::Rect keybind_popup_rect(const fw::Rect& text_rect) const;
    void draw_confirm_popup();

    fw::Canvas& canvas_;
    fw::Input& input_;
    Values& values_;
    HWND hwnd_ = nullptr;
    fw::Rect menu_rect_{};
    float client_w_ = 0.0f;
    float client_h_ = 0.0f;

    // Hover (tooltip identity).
    const void* hover_user_ = nullptr;

    // Slider drag + list scroll state, keyed by resolved config key.
    std::unordered_map<std::string, bool> slider_drag_;
    std::unordered_map<std::string, float> list_scroll_;
    std::unordered_map<std::string, bool> list_drag_;
    std::unordered_map<std::string, float> list_grab_;

    // Combo popup (7CD440/7C5C10).
    std::string combo_key_;
    Item combo_item_{};
    fw::Rect combo_anchor_{};
    bool combo_multi_ = false;
    float combo_open_p_ = 0.0f;
    // Outer rects of every popup drawn this frame (7AFE20 hit test).
    std::vector<fw::Rect> popup_rects_;

    // Text field (7CA740).
    std::string field_focus_;
    fw::Rect field_rect_{};
    std::string ime_preview_;

    // Key capture + keybind style popups (7C8CD0/7D9C90).
    std::string capture_key_;
    std::unordered_set<std::string> keybind_popups_;
    std::unordered_map<std::string, fw::Rect> keybind_rects_;
    std::unordered_map<std::string, std::string> keybind_style_keys_;

    // Color picker/menu (7C6100).
    std::string color_key_;
    fw::Rect color_anchor_{};
    fw::Rect color_swatch_rect_{};
    bool color_picker_ = false;
    bool color_menu_ = false;
    int color_drag_mode_ = 0;  // 1 = SV, 2 = hue, 3 = alpha
    float color_hue_ = 0.0f;
    float color_sat_ = 1.0f;
    float color_val_ = 1.0f;
    float color_alpha_ = 1.0f;

    // Confirmation overlay.
    bool confirm_open_ = false;
    ConfirmResult confirm_result_ = ConfirmResult::None;
    std::string confirm_line1_;
    std::string confirm_line2_;
    std::string confirm_yes_;
    std::string confirm_cancel_;
};

} // namespace gs::widgets
