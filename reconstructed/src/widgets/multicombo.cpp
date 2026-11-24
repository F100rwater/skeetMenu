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

void Widgets::multicombo(const Item& item, const fw::Rect& row,
                         const std::string& key) {
    // Evidence (sub_7FF88C7C5C10): multi-select combo. The closed box shows
    // the selected option labels joined with ", " (empty -> "-"); the popup
    // rows toggle instead of closing. The value stores one bit per option.
    const float scale = canvas_.scale();
    const float alpha = canvas_.alpha();
    const bool has_label = item.label && item.label[0];
    const float bx = row.x + kWidgetIndent * scale;
    const float label_y = row.y + kComboLabelDy * scale;
    if (has_label)
        canvas_.text(bx, label_y, static_cast<int>(kTextPx * scale),
                     with_alpha(rgba(0xFF, 0xFF, 0xFF, 200), alpha), item.label);
    const float by = has_label ? row.y + 13.0f * scale : row.y - 6.0f * scale;
    const float bw = clampf(row.w / scale + 2.0f * 20.0f - kSliderW,
                            kComboWMin, kComboWMax) * scale;
    const float bh = kComboH * scale;
    const bool hover = Rect{bx, by, bw, bh}.contains(input_.x(), input_.y());
    if (hover) hover_user_ = item.user;
    canvas_.rect(bx, by, bw, bh, with_alpha(kOutline, alpha));
    canvas_.vgradient(
        bx + 1.0f * scale, by + 1.0f * scale, bw - 2.0f * scale,
        bh - 2.0f * scale,
        with_alpha(hover ? rgba(0x29, 0x29, 0x29) : rgba(0x1F, 0x1F, 0x1F), alpha),
        with_alpha(hover ? rgba(0x2E, 0x2E, 0x2E) : rgba(0x24, 0x24, 0x24), alpha));

    const int mask = values_.get_int(key, 0);
    std::string value;
    for (int i = 0; i < item.option_count; ++i) {
        if ((mask & (1 << i)) == 0) continue;
        if (!value.empty()) value += ", ";
        value += item.options[i];
    }
    if (value.empty()) value = "-";
    const int px = static_cast<int>(kTextPx * scale);
    const float vx = bx + 7.0f * scale;
    const float clip_x = bx + bw - 20.0f * scale;
    if (const char* nl = std::strchr(value.c_str(), '\n')) {
        std::string first(value.c_str(), nl - value.c_str());
        canvas_.text_bold(vx, by + 3.0f * scale, px,
                          with_alpha(rgba(0xFF, 0xFF, 0xFF, 200), alpha),
                          first.c_str());
        canvas_.text(vx, by + 15.0f * scale, px,
                     with_alpha(rgba(0x82, 0x82, 0x82), alpha), nl + 1);
    } else {
        canvas_.text_clipped(vx, by + (bh - kTextH * scale) * 0.5f, px,
                             with_alpha(rgba(0xFF, 0xFF, 0xFF, 136), alpha),
                             value.c_str(), clip_x);
    }
    combo_arrow(bx, by, bw, bh, scale);
    if (!input_.blocked && hover && input_.released() && !input_.consumed) {
        combo_key_ = key;
        combo_item_ = item;
        combo_multi_ = true;
        combo_open_p_ = 0.0f;
        color_key_.clear();
        color_picker_ = false;
        color_menu_ = false;
        combo_anchor_ = Rect{bx, by + bh + 1.0f * scale, bw, 0};
        input_.consumed = true;
    }
}

} // namespace gs::widgets
