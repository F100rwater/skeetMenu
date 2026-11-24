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

void Widgets::combo(const Item& item, const fw::Rect& row,
                    const std::string& key) {
    // Evidence (7CD440): widget at cursor + (20, -6); visible label sits at
    // that anchor, the box starts label_h+4 below it (hidden label => box at
    // the anchor); width clamp(layout.width-82,63,202); height = caller a6
    // (20). Border 1px 0x0C0C0C, interior 0x1F1F1F -> 0x242424 (hover
    // 0x292929 -> 0x2E2E2E), value text white at alpha 136, down arrow.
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

    int index = values_.get_int(key, 0);
    const char* label = "None";
    static thread_local char hold[32];
    if (item.options && item.option_count > 0) {
        index = std::clamp(index, 0, item.option_count - 1);
        label = item.options[index];
    } else {
        char buf[32];
        std::snprintf(buf, sizeof(buf), "%d", index);
        std::memcpy(hold, buf, sizeof(buf));
        label = hold;
    }
    const int px = static_cast<int>(kTextPx * scale);
    const float vx = bx + 7.0f * scale;
    const float clip_x = bx + bw - 20.0f * scale;
    if (const char* nl = std::strchr(label, '\n')) {
        std::string first(label, nl - label);
        canvas_.text_bold(vx, by + 3.0f * scale, px,
                          with_alpha(rgba(0xFF, 0xFF, 0xFF, 200), alpha),
                          first.c_str());
        canvas_.text(vx, by + 15.0f * scale, px,
                     with_alpha(rgba(0x82, 0x82, 0x82), alpha), nl + 1);
    } else {
        canvas_.text_clipped(vx, by + (bh - kTextH * scale) * 0.5f, px,
                             with_alpha(rgba(0xFF, 0xFF, 0xFF, 136), alpha), label,
                             clip_x);
    }
    combo_arrow(bx, by, bw, bh, scale);
    // 7CD440 flags 0x1008: the combo toggles on the LEFT RELEASE edge.
    if (!input_.blocked && hover && input_.released() && !input_.consumed) {
        combo_key_ = key;
        combo_item_ = item;
        combo_multi_ = false;
        combo_open_p_ = 0.0f;
        color_key_.clear();
        color_picker_ = false;
        color_menu_ = false;
        combo_anchor_ = Rect{bx, by + bh + 1.0f * scale, bw, 0};
        input_.consumed = true;
    }
}

// 7D80F0(pos, size, color, alpha): the dropdown arrow is a pixel triangle
// drawn as horizontal strips, plus one black shadow strip one row above.
void Widgets::combo_arrow(float box_x, float box_y, float box_w, float box_h,
                          float scale) {
    const float alpha = canvas_.alpha();
    const float x = std::floor(box_x + box_w - 12.0f * scale);
    const float y = std::floor(box_y + (box_h - 4.0f * scale) * 0.5f);
    canvas_.rect(x, y - 1.0f * scale, 5.0f * scale, 1.0f * scale,
                 with_alpha(rgba(0x00, 0x00, 0x00), alpha));
    const uint32_t color = with_alpha(rgba(0xFF, 0xFF, 0xFF, 136), alpha);
    for (int i = 0, size = 5; size > 0; ++i, size -= 2) {
        canvas_.rect(x + i * scale, y + i * scale, size * scale, 1.0f * scale,
                     color);
    }
}

void Widgets::draw_combo_popup() {
    // Evidence (7C0A00 wrapper + 7CC3F0 row + 7B3710 container flags 0x1040):
    // popup at (box.x, box.bottom+1), width = combo width, row height 20,
    // visible rows = min(count, 8), height = rows*20 + 2; container 0x0C
    // outer + 0x232323 inner; hover 0x191919; bold when selected/hovered,
    // selected colour = MenuColor else white@200.
    const float scale = canvas_.scale();
    const float alpha = canvas_.alpha();
    const Item& item = combo_item_;
    const char* const* options = item.options;
    const int count = item.option_count;
    if (!options || count <= 0 || combo_key_.empty()) {
        combo_key_.clear();
        return;
    }
    const float w = combo_anchor_.w;
    const float rowh = 20.0f * scale;
    const int rows = std::min(count, 8);
    const float full_h = rowh * rows + 2.0f * scale;
    const float p = clampf(combo_open_p_, 0.0f, 1.0f);
    const float h = full_h * p;
    float x = combo_anchor_.x;
    float y = combo_anchor_.y;
    const float parent_bottom = menu_rect_.y + menu_rect_.h - 2.0f * scale;
    if (y + full_h > parent_bottom) y = parent_bottom - full_h;
    const float parent_top = menu_rect_.y + 29.0f * scale;
    if (y < parent_top) y = parent_top;
    const Rect popup{x, y, w, h};
    note_popup_rect(popup);
    canvas_.rect(popup.x, popup.y, popup.w, popup.h,
                 with_alpha(rgba(0x0C, 0x0C, 0x0C), alpha));
    canvas_.rect(popup.x + 1.0f * scale, popup.y + 1.0f * scale,
                 popup.w - 2.0f * scale, popup.h - 2.0f * scale,
                 with_alpha(rgba(0x23, 0x23, 0x23), alpha));
    canvas_.set_clip(popup.x, popup.y, popup.w, popup.h);

    int current = values_.get_int(combo_key_, 0);
    const int px = static_cast<int>(kTextPx * scale);
    for (int i = 0; i < rows; ++i) {
        Rect r{popup.x + 1.0f * scale, popup.y + 1.0f * scale + rowh * i,
               popup.w - 2.0f * scale, rowh};
        const bool hover = r.contains(input_.x(), input_.y());
        if (hover)
            canvas_.rect(r.x + 1.0f * scale, r.y + 1.0f * scale,
                         r.w - 2.0f * scale, r.h - 2.0f * scale,
                         with_alpha(rgba(0x19, 0x19, 0x19), alpha));
        const bool selected =
            combo_multi_ ? ((current >> i) & 1) != 0 : (i == current);
        uint32_t color = selected ? values_.get_color("MenuColor", 0xFF1FD4A3u)
                                  : with_alpha(rgba(0xFF, 0xFF, 0xFF, 200), alpha);
        if (selected) color = with_alpha(color, alpha);
        const float ty = r.y + (rowh - kTextH * scale) * 0.5f;
        if (selected || hover) {
            canvas_.text_bold(r.x + 7.0f * scale, ty, px, color, options[i]);
        } else {
            canvas_.text(r.x + 7.0f * scale, ty, px, color, options[i]);
        }
        if (!input_.blocked && hover && input_.released() && !input_.consumed) {
            input_.consumed = true;
            if (combo_multi_) {
                values_.set_int(combo_key_, current ^ (1 << i));
                current = values_.get_int(combo_key_, 0);
            } else {
                values_.set_int(combo_key_, i);
                combo_key_.clear();
                canvas_.reset_clip();
                return;
            }
        }
    }
    if (input_.clicked() && !popup.contains(input_.x(), input_.y()) &&
        !input_.consumed) {
        combo_key_.clear();
        input_.consumed = true;
    }
    canvas_.reset_clip();
}

} // namespace gs::widgets
