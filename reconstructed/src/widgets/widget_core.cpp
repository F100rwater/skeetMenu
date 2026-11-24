#include "widgets.h"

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

void Widgets::tick(float dt) {
    if (!combo_key_.empty())
        combo_open_p_ = std::min(1.0f, combo_open_p_ + dt * 12.0f);
    else
        combo_open_p_ = 0.0f;
    // 7CA740: clicking outside the focused text field ends editing.
    if (input_.clicked() && !field_focus_.empty() &&
        !field_rect_.contains(input_.x(), input_.y())) {
        field_focus_.clear();
    }
}

void Widgets::close_popups() {
    combo_key_.clear();
    combo_open_p_ = 0.0f;
    color_key_.clear();
    color_picker_ = false;
    color_menu_ = false;
    keybind_popups_.clear();
    capture_key_.clear();
    popup_rects_.clear();
}

void Widgets::on_key_down(unsigned key, bool repeated) {
    (void)repeated;
    // 7C8CD0 capture block: swallow messages while a capture is pending.
    if (!capture_key_.empty()) return;
    if (!field_focus_.empty()) {
        // 7CA740: backspace edits the buffer, Enter/ESC ends editing.
        if (key == VK_BACK) {
            std::string value = values_.get_string(field_focus_);
            if (!value.empty()) value.pop_back();
            values_.set_string(field_focus_, value);
            return;
        }
        if (key == VK_RETURN || key == VK_ESCAPE) {
            field_focus_.clear();
            return;
        }
    }
    if (confirm_open_ && key == VK_ESCAPE) {
        confirm_open_ = false;
        confirm_result_ = ConfirmResult::Cancel;
        return;
    }
    if (key == VK_ESCAPE) {
        combo_key_.clear();
        color_key_.clear();
        color_picker_ = false;
        color_menu_ = false;
    }
}

void Widgets::popups() {
    popup_rects_.clear();
    if (confirm_open_) {
        input_.blocked = false;
        draw_confirm_popup();
        return;
    }
    input_.blocked = false;
    if (!combo_key_.empty()) draw_combo_popup();
    if (color_picker_) draw_color_picker();
    if (color_menu_) draw_color_popup();
    if (!keybind_popups_.empty()) draw_keybind_popup();
}

} // namespace gs::widgets
