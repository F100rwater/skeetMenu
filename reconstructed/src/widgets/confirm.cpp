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

void Widgets::open_confirm(const char* line1, const char* line2, const char* yes,
                           const char* cancel) {
    confirm_line1_ = line1 ? line1 : "";
    confirm_line2_ = line2 ? line2 : "";
    confirm_yes_ = yes ? yes : "Yes";
    confirm_cancel_ = cancel ? cancel : "Cancel";
    confirm_open_ = true;
    confirm_result_ = ConfirmResult::None;
    close_popups();
}

Widgets::ConfirmResult Widgets::take_confirm_result() {
    const ConfirmResult r = confirm_result_;
    confirm_result_ = ConfirmResult::None;
    return r;
}

void Widgets::draw_confirm_popup() {
    const float scale = canvas_.scale();
    const float alpha = canvas_.alpha();
    const Rect& m = menu_rect_;
    const Rect p{m.x + (m.w - 320.0f * scale) * 0.5f,
                 m.y + (m.h - 140.0f * scale) * 0.5f, 320.0f * scale,
                 140.0f * scale};
    static const uint8_t kBevel[6] = {0x0C, 0x3D, 0x2B, 0x2B, 0x2B, 0x3D};
    for (int i = 0; i < 6; ++i) {
        const float o = static_cast<float>(i) * scale;
        const uint32_t c = with_alpha(rgba(kBevel[i], kBevel[i], kBevel[i]), alpha);
        const float t = 1.0f * scale;
        const float bx = p.x + o, by = p.y + o;
        const float bw = p.w - 2.0f * o, bh = p.h - 2.0f * o;
        canvas_.rect(bx, by, bw, t, c);
        canvas_.rect(bx, by + bh - t, bw, t, c);
        canvas_.rect(bx, by, t, bh, c);
        canvas_.rect(bx + bw - t, by, t, bh, c);
    }
    canvas_.rect(p.x + 6.0f * scale, p.y + 6.0f * scale, p.w - 12.0f * scale,
                 p.h - 12.0f * scale, with_alpha(rgba(0x0C, 0x0C, 0x0C), alpha));
    canvas_.hgradient(p.x + 7.0f * scale, p.y + 7.0f * scale, 153.0f * scale,
                      2.0f * scale, with_alpha(rgba(0xDA, 0xB1, 0x37), alpha),
                      with_alpha(rgba(0xCD, 0x46, 0xCC), alpha));
    canvas_.hgradient(p.x + 160.0f * scale, p.y + 7.0f * scale, 153.0f * scale,
                      2.0f * scale, with_alpha(rgba(0x35, 0xE3, 0xCC), alpha),
                      with_alpha(rgba(0xCD, 0x46, 0xCC), alpha));
    canvas_.rect(p.x + 7.0f * scale, p.y + 10.0f * scale, p.w - 14.0f * scale,
                 1.0f * scale, with_alpha(rgba(0x06, 0x06, 0x06), alpha));

    const int px = static_cast<int>(kTextPx * scale);
    auto centered = [&](const std::string& s, float y, uint32_t c) {
        const float tw = canvas_.measure(px, s.c_str());
        canvas_.text(p.x + (p.w - tw) * 0.5f, y, px, c, s.c_str());
    };
    centered(confirm_line1_, p.y + 34.0f * scale,
             with_alpha(rgba(0xC8, 0xC8, 0xC8), alpha));
    centered(confirm_line2_, p.y + 52.0f * scale,
             with_alpha(rgba(0xA0, 0xA0, 0xA0), alpha));

    const Rect yes{p.x + 42.0f * scale, p.y + 104.0f * scale, 110.0f * scale,
                   22.0f * scale};
    const Rect cancel{p.x + 168.0f * scale, p.y + 104.0f * scale,
                      110.0f * scale, 22.0f * scale};
    auto draw_dialog_button = [&](const Rect& r, const std::string& label) {
        const bool hover = r.contains(input_.x(), input_.y());
        const uint32_t top =
            with_alpha(rgba(hover ? 0x26 : 0x1C, hover ? 0x26 : 0x1C,
                            hover ? 0x26 : 0x1C),
                       alpha);
        const uint32_t bot =
            with_alpha(rgba(hover ? 0x30 : 0x26, hover ? 0x30 : 0x26,
                            hover ? 0x30 : 0x26),
                       alpha);
        canvas_.vgradient(r.x, r.y, r.w, r.h, top, bot);
        const uint32_t border = with_alpha(rgba(0x37, 0x37, 0x37), alpha);
        canvas_.rect(r.x, r.y, r.w, 1.0f * scale, border);
        canvas_.rect(r.x, r.y + r.h - 1.0f * scale, r.w, 1.0f * scale, border);
        canvas_.rect(r.x, r.y, 1.0f * scale, r.h, border);
        canvas_.rect(r.x + r.w - 1.0f * scale, r.y, 1.0f * scale, r.h, border);
        const float tw = canvas_.measure(px, label.c_str());
        canvas_.text(r.x + (r.w - tw) * 0.5f,
                     r.y + (r.h - kTextPx * scale) * 0.5f, px,
                     with_alpha(rgba(0xCD, 0xCD, 0xCD), alpha), label.c_str());
        return hover;
    };
    const bool hover_yes = draw_dialog_button(yes, confirm_yes_);
    const bool hover_cancel = draw_dialog_button(cancel, confirm_cancel_);

    if (!input_.consumed && input_.clicked()) {
        if (hover_yes)
            confirm_result_ = ConfirmResult::Yes;
        else if (hover_cancel)
            confirm_result_ = ConfirmResult::Cancel;
        if (hover_yes || hover_cancel) confirm_open_ = false;
        input_.consumed = true;
    }
}

} // namespace gs::widgets
