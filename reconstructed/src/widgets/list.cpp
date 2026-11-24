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

void Widgets::config_list(const Item& item, const fw::Rect& row,
                          const std::string& key,
                          const std::vector<std::string>& names) {
    // sub_7FF88C7D0AD0 + 7D0FA0 + 7CCC80: 172x128 at cursor+16; outer 1px
    // 0x0C, fill 0x232323; inner (w-14,121); 16px rows; regular CE16360 /
    // bold CE16368 when selected or hovered; 0xCDCDCD text with a 1px black
    // shadow at alpha 160; selected colour = MenuColor; hover/selected fill
    // 0x191919. Scrollbar: 7px 0x282828 track at right-8, 5px thumb at +1.
    const float scale = canvas_.scale();
    const float alpha = canvas_.alpha();
    Rect frame{row.x, row.y, row.w, kConfigListH * scale};
    canvas_.rect(frame.x, frame.y, frame.w, frame.h,
                 with_alpha(rgba(0x0C, 0x0C, 0x0C), alpha));
    canvas_.rect(frame.x + 1.0f * scale, frame.y + 1.0f * scale,
                 frame.w - 2.0f * scale, frame.h - 2.0f * scale,
                 with_alpha(rgba(0x23, 0x23, 0x23), alpha));

    Rect inner{frame.x + 7.0f * scale,
               frame.y + (kConfigListH - kConfigListInnerH) * 0.5f * scale,
               (frame.w / scale - kConfigListInnerWSub) * scale,
               kConfigListInnerH * scale};
    const float rowh = kConfigListRowH * scale;
    const float content_h = static_cast<float>(names.size()) * rowh;
    const float max_scroll = std::max(0.0f, content_h - inner.h);
    float& scroll = list_scroll_[key];
    scroll = clampf(scroll, 0.0f, max_scroll / std::max(scale, 0.001f));
    const bool hover_list = frame.contains(input_.x(), input_.y());

    if (!input_.blocked && input_.wheel() != 0 && hover_list &&
        max_scroll > 0.0f) {
        scroll = clampf(scroll - static_cast<float>(input_.wheel()) / 120.0f * 48.0f,
                        0.0f, max_scroll / scale);
        input_.clear_wheel();
    }

    float saved[4];
    canvas_.clip_bounds(saved);
    canvas_.set_clip(inner.x, inner.y, inner.w, inner.h);
    const int px = static_cast<int>(kTextPx * scale);
    const uint32_t accent =
        with_alpha(values_.get_color("MenuColor", 0xFF1FD4A3u), alpha);
    const uint32_t shadow =
        with_alpha(rgba(0x0F, 0x0F, 0x0F), alpha * (160.0f / 255.0f));
    const std::string selected = values_.get_string(key);
    for (size_t i = 0; i < names.size(); ++i) {
        const std::string& name = names[i];
        const float ry = inner.y + static_cast<float>(i) * rowh - scroll * scale;
        if (ry + rowh <= inner.y || ry >= inner.y + inner.h) continue;
        Rect rr{inner.x + 1.0f * scale, ry, inner.w - 2.0f * scale, rowh};
        const bool over = rr.contains(input_.x(), input_.y()) && hover_list;
        const bool sel = (name == selected);
        if (over || sel)
            canvas_.rect(rr.x, rr.y, rr.w, rr.h,
                         with_alpha(rgba(0x19, 0x19, 0x19), alpha));
        const float tx = rr.x + 8.0f * scale;
        const float ty = rr.y + (kConfigListRowH - kTextPx) * 0.5f * scale;
        const uint32_t color =
            sel ? accent : with_alpha(rgba(0xCD, 0xCD, 0xCD), alpha);
        if (sel || over) {
            canvas_.text_bold(tx + 1.0f * scale, ty + 1.0f * scale, px, shadow,
                              name.c_str());
            canvas_.text_bold(tx, ty, px, color, name.c_str());
        } else {
            canvas_.text(tx + 1.0f * scale, ty + 1.0f * scale, px, shadow,
                         name.c_str());
            canvas_.text(tx, ty, px, color, name.c_str());
        }
        if (over) hover_user_ = item.user;
        if (!input_.blocked && over && input_.clicked() && !input_.consumed) {
            values_.set_string(key, name);
            input_.consumed = true;
        }
    }
    canvas_.set_clip(saved[0], saved[1], saved[2], saved[3]);

    if (max_scroll > 0.0f) {
        Rect track{frame.x + frame.w - 8.0f * scale, frame.y + 1.0f * scale,
                   7.0f * scale, frame.h - 2.0f * scale};
        canvas_.rect(track.x, track.y, track.w, track.h,
                     with_alpha(rgba(0x28, 0x28, 0x28), alpha));
        const float thumb_h = std::max(10.0f * scale, inner.h * inner.h / content_h);
        const float t = scroll * scale / max_scroll;
        Rect thumb{track.x + 1.0f * scale, track.y + (track.h - thumb_h) * t,
                   5.0f * scale, thumb_h};
        const bool over = track.contains(input_.x(), input_.y());
        bool& dragging = list_drag_[key];
        const uint32_t thumb_color = (dragging || over)
                                         ? rgba(0x64, 0x64, 0x64)
                                         : rgba(0x41, 0x41, 0x41);
        canvas_.rect(thumb.x, thumb.y, thumb.w, thumb.h,
                     with_alpha(thumb_color, alpha));
        if (!input_.blocked && over && input_.clicked() && !input_.consumed) {
            dragging = true;
            input_.consumed = true;
        }
        if (dragging) {
            if (input_.down() && track.h > thumb_h) {
                const float nt = clampf((input_.y() - track.y - thumb_h * 0.5f) /
                                            (track.h - thumb_h),
                                        0.0f, 1.0f);
                scroll = nt * max_scroll / scale;
            } else {
                dragging = false;
            }
        }
    }
}

} // namespace gs::widgets
