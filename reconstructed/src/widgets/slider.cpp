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

void Widgets::slider(const Item& item, const fw::Rect& row,
                     const std::string& key) {
    const float scale = canvas_.scale();
    const float alpha = canvas_.alpha();
    // Evidence (7E18A0): label rect at cursor + (20,-5.2), width
    // clamp(layout.width-82,63,202); bar = label rect + (0, text_h+4),
    // height 6; value drawn in the bold face centred on the fill end at
    // bar.y - 1 with a dark outline.
    const bool has_label = item.label && item.label[0];
    const float widget_x = row.x + kWidgetIndent * scale;
    const float bar_w = clampf(row.w / scale + 2.0f * 20.0f - kSliderW,
                               kSliderWMin, kSliderWMax) * scale;
    const float label_y = row.y + kSliderLabelDy * scale;
    if (has_label)
        canvas_.text(widget_x, label_y, static_cast<int>(kTextPx * scale),
                     with_alpha(kText, alpha), item.label);
    const float bar_y = has_label ? label_y + (kTextH + 4.0f) * scale : row.y;
    if (Rect{widget_x - 14.0f * scale, bar_y - 4.0f * scale,
             bar_w + 28.0f * scale, (kSliderH + 8.0f) * scale}
            .contains(input_.x(), input_.y()))
        hover_user_ = item.user;

    // item.reserved: 1 = float slider, 2 = ms shown as seconds, 3 = percent
    // of a float key x100 (Menu animation speed).
    const bool is_percent_float = item.reserved == 3;
    const bool is_float = item.reserved == 1;
    float value = is_float ? values_.get_float(key, item.min)
                           : static_cast<float>(
                                 values_.get_int(key, static_cast<int>(item.min)));
    if (is_percent_float) value = values_.get_float(key, item.min / 100.0f) * 100.0f;
    float span = item.max - item.min;
    if (span <= 0) span = 1;
    const float t = clampf((value - item.min) / span, 0.0f, 1.0f);
    const uint32_t accent = values_.get_color("MenuColor", 0xFF1FD4A3u);

    const float bar_fill_h = (kSliderH - 1.0f) * scale;
    canvas_.vgradient(widget_x, bar_y, bar_w, bar_fill_h,
                      with_alpha(rgba(0x33, 0x33, 0x33), alpha),
                      with_alpha(rgba(0x3F, 0x3F, 0x3F), alpha));
    canvas_.rect(widget_x, bar_y + bar_fill_h, bar_w, 1.0f * scale,
                 with_alpha(rgba(0x0E, 0x0E, 0x0E), alpha));
    if (t > 0.0f) {
        canvas_.vgradient(widget_x, bar_y, bar_w * t, bar_fill_h,
                          with_alpha(accent, alpha),
                          with_alpha(lerp_rgb(accent, rgba(0x40, 0x40, 0x40), 0.35f),
                                     alpha));
        canvas_.rect(widget_x, bar_y + bar_fill_h, bar_w * t, 1.0f * scale,
                     with_alpha(rgba(0x0F, 0x14, 0x03), alpha));
    }
    // "-" / "+" endpoint marks (7E18A0 0x7E2B6E-0x7E2F44).
    const uint32_t mark = with_alpha(rgba(0x78, 0x78, 0x78), alpha);
    const float bar_h = kSliderH * scale;
    const float y_minus = std::floor(bar_y + bar_h * 0.5f);
    const float y_plus = std::round(bar_y + bar_h * 0.5f);
    const float bx_left = std::floor(widget_x);
    const float bx_right = std::floor(widget_x + bar_w);
    canvas_.rect(bx_left - 5.0f * scale, y_minus, 3.0f * scale, 1.0f * scale, mark);
    canvas_.rect(bx_right + 2.0f * scale, y_plus, 3.0f * scale, 1.0f * scale, mark);
    canvas_.rect(bx_right + 3.0f * scale, y_plus - 1.0f * scale, 1.0f * scale,
                 1.0f * scale, mark);
    canvas_.rect(bx_right + 3.0f * scale, y_plus + 1.0f * scale, 1.0f * scale,
                 1.0f * scale, mark);

    char buf[64];
    if (is_percent_float) {
        if (value < 0.5f)
            std::snprintf(buf, sizeof(buf), "Off");
        else
            std::snprintf(buf, sizeof(buf), "%d%%", static_cast<int>(value + 0.5f));
    } else if (item.reserved == 2) {
        std::snprintf(buf, sizeof(buf), "%.1fs", value / 1000.0f);
    } else if (is_float) {
        std::snprintf(buf, sizeof(buf), "%g", value);
    } else if (item.fmt && std::strchr(item.fmt, '%')) {
        std::snprintf(buf, sizeof(buf), item.fmt, static_cast<int>(value));
    } else {
        std::snprintf(buf, sizeof(buf), "%d", static_cast<int>(value));
    }
    const int vpx = static_cast<int>(kTextPx * scale);
    const float tw = canvas_.measure_bold(vpx, buf);
    float vx = widget_x + bar_w * t - tw * 0.5f;
    vx = clampf(vx, widget_x, widget_x + bar_w - tw);
    canvas_.text_outlined(vx, bar_y - 1.0f * scale, vpx,
                          with_alpha(rgba(0xFF, 0xFF, 0xFF, 200), alpha),
                          with_alpha(rgba(0x0F, 0x0F, 0x0F, 200), alpha), buf);

    // +/- click zones (7E18A0): (bar.x - 12, bar.y - 8, 12, 12) and
    // (bar.x + bar.w + 1, bar.y - 8, 12, 12); int sliders step by 1.
    const bool can_step = !is_float;
    Rect minus{widget_x - 12.0f * scale, bar_y - 8.0f * scale,
               12.0f * scale, 12.0f * scale};
    Rect plus{widget_x + bar_w + 1.0f * scale, bar_y - 8.0f * scale,
              12.0f * scale, 12.0f * scale};
    if (!input_.blocked && input_.clicked() && !input_.consumed &&
        (can_step || is_percent_float)) {
        int iv = is_percent_float
                     ? static_cast<int>(value + 0.5f)
                     : values_.get_int(key, static_cast<int>(item.min));
        bool changed = false;
        if (minus.contains(input_.x(), input_.y())) {
            iv = std::max(static_cast<int>(item.min), iv - 1);
            changed = true;
        } else if (plus.contains(input_.x(), input_.y())) {
            iv = std::min(static_cast<int>(item.max), iv + 1);
            changed = true;
        }
        if (changed) {
            if (is_percent_float)
                values_.set_float(key, iv / 100.0f);
            else
                values_.set_int(key, iv);
            input_.consumed = true;
        }
    }

    Rect hit{widget_x - 10.0f * scale, bar_y - 4.0f * scale,
             bar_w + 20.0f * scale, (kSliderH + 8.0f) * scale};
    auto it = slider_drag_.find(key);
    bool dragging = it != slider_drag_.end() && it->second;
    if (!input_.blocked && input_.clicked() && !input_.consumed &&
        hit.contains(input_.x(), input_.y())) {
        slider_drag_[key] = true;
        dragging = true;
        input_.consumed = true;
    }
    if (dragging && input_.down()) {
        const float nt = clampf((input_.x() - widget_x) / bar_w, 0.0f, 1.0f);
        if (is_percent_float)
            values_.set_float(key, (item.min + nt * span) / 100.0f);
        else if (is_float)
            values_.set_float(key, item.min + nt * span);
        else
            values_.set_int(key, static_cast<int>(item.min + nt * span));
    } else if (dragging) {
        slider_drag_.erase(key);
    }
}

} // namespace gs::widgets
