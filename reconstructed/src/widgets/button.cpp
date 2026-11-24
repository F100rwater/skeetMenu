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

bool Widgets::button(const Item& item, const fw::Rect& row) {
    // Evidence (sub_7FF88C7BFEB0 + 819DA0 case 7 call site 0x829A31):
    //   size comes from the caller (172x25 at scale 1); fill idle 1A->22,
    //   hover 20->28, pressed 22->1A; outer 1px 0C + inner 1px 32; label
    //   centred CE16368 (bold), 0xCDCDCD with a 0x0F0F0F 1px shadow.
    const float scale = canvas_.scale();
    const float alpha = canvas_.alpha();
    Rect r{row.x, row.y, row.w, kButtonH * scale};
    const bool hover = r.contains(input_.x(), input_.y());
    if (hover) hover_user_ = item.user;
    const bool pressed = hover && input_.down();
    const uint32_t top = pressed ? rgba(0x22, 0x22, 0x22)
                                 : hover ? rgba(0x20, 0x20, 0x20)
                                         : rgba(0x1A, 0x1A, 0x1A);
    const uint32_t bot = pressed ? rgba(0x1A, 0x1A, 0x1A)
                                 : hover ? rgba(0x28, 0x28, 0x28)
                                         : rgba(0x22, 0x22, 0x22);
    canvas_.vgradient(r.x, r.y, r.w, r.h, with_alpha(top, alpha),
                      with_alpha(bot, alpha));
    const uint32_t outer = with_alpha(rgba(0x0C, 0x0C, 0x0C), alpha);
    const uint32_t inner = with_alpha(rgba(0x32, 0x32, 0x32), alpha);
    auto frame = [&](const Rect& b, uint32_t c) {
        const float t = 1.0f * scale;
        canvas_.rect(b.x, b.y, b.w, t, c);
        canvas_.rect(b.x, b.y + b.h - t, b.w, t, c);
        canvas_.rect(b.x, b.y, t, b.h, c);
        canvas_.rect(b.x + b.w - t, b.y, t, b.h, c);
    };
    frame(r, outer);
    frame(Rect{r.x + 1.0f * scale, r.y + 1.0f * scale, r.w - 2.0f * scale,
               r.h - 2.0f * scale},
          inner);
    const char* label = item.label ? item.label : "";
    const int px = static_cast<int>(kTextPx * scale);
    const float tw = canvas_.measure_bold(px, label);
    const float tx = r.x + (r.w - tw) * 0.5f;
    const float ty = r.y + (r.h - kTextPx * scale) * 0.5f;
    canvas_.text_bold(tx + 1.0f * scale, ty + 1.0f * scale, px,
                      with_alpha(rgba(0x0F, 0x0F, 0x0F), alpha), label);
    canvas_.text_bold(tx, ty, px, with_alpha(rgba(0xCD, 0xCD, 0xCD), alpha), label);
    if (!input_.blocked && hover && input_.clicked() && !input_.consumed) {
        input_.consumed = true;
        return true;
    }
    return false;
}

} // namespace gs::widgets
