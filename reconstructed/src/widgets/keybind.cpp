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

void Widgets::keybind(const Item& item, const fw::Rect& row,
                      const std::string& key) {
    // Evidence (sub_7FF88C7C8CD0): only the key-name text, right-aligned at
    // frame right - 19 + arg18, y = the previous row top. Release-based:
    //   left release -> start capture; right release -> toggle style popup.
    // alpha 100 idle / 130 hover / 255 capturing (red), shadow 0x010101.
    const float scale = canvas_.scale();
    const float alpha = canvas_.alpha();
    const bool capturing = (capture_key_ == key);
    const std::string label = key_name(values_.get_int(key, 0));
    // 87AA60: px = round(7 * dpi), min 6; stbtt calibration 7 GDI px -> 9.
    const int px =
        std::max(6, static_cast<int>(std::lround(7.0f * scale * 4.0f / 3.0f)));
    const float tw = canvas_.measure(px, label.c_str());
    const float th = canvas_.font().line_height(px);
    const float text_right = row.x + row.w - 19.0f * scale +
                             static_cast<float>(item.keybind_xoff) * scale;
    const float text_left = text_right - tw;
    Rect text_rect{text_left, row.y, tw, th};
    keybind_rects_[key] = text_rect;
    keybind_style_keys_[key] = item.style_key ? item.style_key : "";
    const bool hover =
        !input_.blocked && text_rect.contains(input_.x(), input_.y());
    if (hover) hover_user_ = item.user;

    // 7C8CD0 capture block (per-widget 6C8EC0/7AF200 scan).
    if (capturing && alpha >= 1.0f && !input_.blocked) {
        if (input_.pressed(1) && !hover) {
            capture_key_.clear();
        } else {
            for (int j = 1; j < 166; ++j) {
                if (input_.pressed(j)) {
                    values_.set_int(key, j == 27 ? 0 : j);
                    capture_key_.clear();
                    break;
                }
            }
        }
    }

    const int base_alpha = capturing ? 255 : (hover ? 130 : 100);
    const int text_alpha = static_cast<int>(base_alpha * alpha);
    const uint32_t color =
        with_alpha(capturing ? rgba(0xFF, 0x00, 0x00, 255)
                             : rgba(0xFF, 0xFF, 0xFF, hover ? 130 : 100),
                   alpha);
    const int shadow_alpha = std::min(text_alpha, 128);
    canvas_.text(text_left + 1.0f * scale, row.y + 2.0f * scale, px,
                 rgba(0x01, 0x01, 0x01, shadow_alpha), label.c_str());
    canvas_.text(text_left, row.y + 1.0f * scale, px, color, label.c_str());

    if (!input_.blocked) {
        if (hover && input_.released() && !input_.consumed) {
            capture_key_ = key;
            input_.consumed = true;
        } else if (hover && input_.right_released() && !input_.consumed) {
            if (keybind_popups_.count(key))
                keybind_popups_.erase(key);
            else
                keybind_popups_.insert(key);
            capture_key_.clear();
            input_.consumed = true;
        }
    }
}

fw::Rect Widgets::keybind_popup_rect(const fw::Rect& text_rect) const {
    const float scale = canvas_.scale();
    const float pw = 100.0f * scale;
    const float ph = 82.0f * scale;
    const float x = clampf(text_rect.x - 109.0f * scale,
                           menu_rect_.x + 1.0f * scale,
                           menu_rect_.x + menu_rect_.w - pw - 1.0f * scale);
    const float y = clampf(text_rect.y - 2.0f * scale,
                           menu_rect_.y + 1.0f * scale,
                           menu_rect_.y + menu_rect_.h - ph - 1.0f * scale);
    return Rect{x, y, pw, ph};
}

void Widgets::popup_input() {
    if (keybind_popups_.empty()) return;
    const float scale = canvas_.scale();
    const float rowh = 18.0f * scale;
    const float rowstep = 20.0f * scale;
    // ESC closes the style popup (7D9C90: 7AF200(27)).
    if (input_.pressed(27)) {
        keybind_popups_.clear();
        input_.consumed = true;
        return;
    }
    std::vector<std::string> keys(keybind_popups_.begin(), keybind_popups_.end());
    for (const std::string& key : keys) {
        auto it = keybind_rects_.find(key);
        if (it == keybind_rects_.end()) continue;
        const Rect& text_rect = it->second;
        const Rect popup = keybind_popup_rect(text_rect);
        const bool in_popup = popup.contains(input_.x(), input_.y());
        if (input_.clicked()) {
            if (in_popup) {
                input_.consumed = true;
            } else if (!text_rect.contains(input_.x(), input_.y())) {
                keybind_popups_.erase(key);
                continue;
            }
        }
        if (input_.released() && in_popup && !input_.consumed) {
            input_.consumed = true;
            const float local_y = input_.y() - (popup.y + 1.0f * scale);
            const int row = static_cast<int>(local_y / rowstep);
            const float within = local_y - rowstep * static_cast<float>(row);
            if (row >= 0 && row < 4 && within < rowh) {
                auto sit = keybind_style_keys_.find(key);
                if (sit != keybind_style_keys_.end() && !sit->second.empty())
                    values_.set_int(sit->second, row);
                keybind_popups_.erase(key);
            }
        }
    }
}

void Widgets::draw_keybind_popup() {
    const float scale = canvas_.scale();
    const float alpha = canvas_.alpha();
    if (keybind_popups_.empty()) return;
    static const char* const kStyles[4] = {"Always on", "On hotkey", "Toggle",
                                           "Off hotkey"};
    const float rowh = 18.0f * scale;
    const float rowstep = 20.0f * scale;
    const int px = static_cast<int>(kTextPx * scale);
    std::vector<std::string> keys(keybind_popups_.begin(), keybind_popups_.end());
    for (const std::string& key : keys) {
        auto it = keybind_rects_.find(key);
        if (it == keybind_rects_.end()) continue;
        const Rect popup = keybind_popup_rect(it->second);
        note_popup_rect(popup);
        canvas_.rect(popup.x, popup.y, popup.w, popup.h,
                     with_alpha(rgba(0x0C, 0x0C, 0x0C), alpha));
        canvas_.rect(popup.x + 1.0f * scale, popup.y + 1.0f * scale,
                     popup.w - 2.0f * scale, popup.h - 2.0f * scale,
                     with_alpha(rgba(0x23, 0x23, 0x23), alpha));
        auto sit = keybind_style_keys_.find(key);
        const std::string style_key =
            sit != keybind_style_keys_.end() ? sit->second : std::string();
        const int style = style_key.empty() ? -1 : values_.get_int(style_key, 0);
        for (int i = 0; i < 4; ++i) {
            Rect r{popup.x + 1.0f * scale, popup.y + 1.0f * scale + rowstep * i,
                   popup.w - 2.0f * scale, rowh};
            const bool hover = r.contains(input_.x(), input_.y());
            if (hover)
                canvas_.rect(r.x + 1.0f * scale, r.y + 1.0f * scale,
                             r.w - 2.0f * scale, r.h - 2.0f * scale,
                             with_alpha(rgba(0x19, 0x19, 0x19), alpha));
            const bool selected = (i == style);
            const uint32_t color =
                selected ? with_alpha(values_.get_color("MenuColor", 0xFF1FD4A3u),
                                      alpha)
                         : with_alpha(rgba(0xFF, 0xFF, 0xFF, 200), alpha);
            const float th = canvas_.font().line_height(px);
            const float ty = r.y + (rowh - th) * 0.5f;
            if (selected || hover)
                canvas_.text_bold(r.x + 7.0f * scale, ty, px, color, kStyles[i]);
            else
                canvas_.text(r.x + 7.0f * scale, ty, px, color, kStyles[i]);
        }
    }
}

} // namespace gs::widgets
