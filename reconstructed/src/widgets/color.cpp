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

void Widgets::color(const Item& item, const fw::Rect& row,
                    const std::string& key) {
    const float scale = canvas_.scale();
    const float alpha = canvas_.alpha();
    const float bw = 17.0f * scale;
    const float bh = 9.0f * scale;
    const float bx = row.x + row.w - 35.0f * scale +
                     static_cast<float>(item.color_xoff) * scale;
    const float by = row.y;
    const uint32_t color = values_.get_color(key, 0xFFFFFFFFu);
    const float ix = bx + 1.0f * scale;
    const float iy = by + 1.0f * scale;
    const float iw = bw - 2.0f * scale;
    const float ih = bh - 2.0f * scale;
    canvas_.rect(ix, iy, iw, ih, with_alpha(rgba(0x96, 0x96, 0x96), alpha));
    canvas_.rect(ix, iy, iw * 0.5f, ih * 0.5f,
                 with_alpha(rgba(0x64, 0x64, 0x64), alpha));
    canvas_.rect(ix + iw * 0.5f, iy + ih * 0.5f, iw * 0.5f, ih * 0.5f,
                 with_alpha(rgba(0x64, 0x64, 0x64), alpha));
    canvas_.rect(ix, iy, iw, ih, with_alpha(color, alpha));
    canvas_.vgradient(ix, iy, iw, ih,
                      with_alpha(rgba(0xFF, 0xFF, 0xFF, 20), alpha),
                      with_alpha(rgba(0x00, 0x00, 0x00, 20), alpha));
    canvas_.rect(bx, by, bw, 1.0f * scale, with_alpha(kOutline, alpha));
    canvas_.rect(bx, by + bh - 1.0f * scale, bw, 1.0f * scale,
                 with_alpha(kOutline, alpha));
    canvas_.rect(bx, by, 1.0f * scale, bh, with_alpha(kOutline, alpha));
    canvas_.rect(bx + bw - 1.0f * scale, by, 1.0f * scale, bh,
                 with_alpha(kOutline, alpha));
    Rect hit{bx - 4.0f * scale, by - 4.0f * scale, bw + 8.0f * scale,
             bh + 8.0f * scale};
    if (hit.contains(input_.x(), input_.y())) hover_user_ = item.user;
    const bool in_swatch = hit.contains(input_.x(), input_.y());
    const bool own_popup = color_key_ == key && (color_picker_ || color_menu_);
    if ((!input_.blocked || own_popup) && in_swatch && !input_.consumed) {
        if (input_.released()) {
            if (color_picker_ && color_key_ == key) {
                color_picker_ = false;
                if (!color_menu_) color_key_.clear();
            } else {
                if (color_menu_ && color_key_ != key) color_menu_ = false;
                color_key_ = key;
                color_picker_ = true;
                color_drag_mode_ = 0;
                combo_key_.clear();
                color_anchor_ = Rect{bx - 1.0f * scale, by + bh + 1.0f * scale,
                                     0, 0};
                color_swatch_rect_ = Rect{bx, by, bw, bh};
                const uint32_t c = values_.get_color(key, 0xFFFFFFFFu);
                const float r = (c & 0xFF) / 255.0f;
                const float g = ((c >> 8) & 0xFF) / 255.0f;
                const float bb2 = ((c >> 16) & 0xFF) / 255.0f;
                const float mx = std::max(r, std::max(g, bb2));
                const float mn = std::min(r, std::min(g, bb2));
                color_val_ = mx;
                color_sat_ = mx > 0.0f ? (mx - mn) / mx : 0.0f;
                float hdeg = 0.0f;
                const float d = mx - mn;
                if (d > 0.0f) {
                    if (mx == r) hdeg = std::fmod((g - bb2) / d, 6.0f);
                    else if (mx == g) hdeg = (bb2 - r) / d + 2.0f;
                    else hdeg = (r - g) / d + 4.0f;
                    hdeg /= 6.0f;
                    if (hdeg < 0.0f) hdeg += 1.0f;
                }
                color_hue_ = hdeg;
                color_alpha_ = ((c >> 24) & 0xFF) / 255.0f;
            }
            input_.consumed = true;
        } else if (input_.right_released()) {
            if (color_menu_ && color_key_ == key) {
                color_menu_ = false;
                if (!color_picker_) color_key_.clear();
            } else {
                if (color_picker_ && color_key_ != key) color_picker_ = false;
                color_key_ = key;
                color_menu_ = true;
                combo_key_.clear();
                color_anchor_ = Rect{bx, by + bh + 3.0f * scale, 0, 0};
                color_swatch_rect_ = Rect{bx, by, bw, bh};
            }
            input_.consumed = true;
        }
    }
}

void Widgets::draw_color_picker() {
    const float scale = canvas_.scale();
    const float alpha = canvas_.alpha();
    const float pw = 180.0f * scale;
    const float ph = 175.0f * scale;
    const float swx = color_swatch_rect_.x;
    const float swy = color_swatch_rect_.y;
    const float swh = color_swatch_rect_.h;
    float px = swx - 1.0f * scale;
    float py = swy + swh + 1.0f * scale;
    if (py + ph > menu_rect_.y + menu_rect_.h) py = swy - ph - 1.0f * scale;
    if (px + pw > menu_rect_.x + menu_rect_.w)
        px = menu_rect_.x + menu_rect_.w - pw - 2.0f * scale;
    if (menu_rect_.x > px) px = menu_rect_.x + 2.0f * scale;
    if (px + pw > client_w_) px = client_w_ - pw - 2.0f * scale;
    if (py + ph > client_h_) py = swy - ph - 1.0f * scale;
    if (px < 2.0f * scale) px = 2.0f * scale;
    if (py < 2.0f * scale) py = 2.0f * scale;
    const Rect panel{px, py, pw, ph};
    note_popup_rect(panel);
    canvas_.rect(panel.x, panel.y, panel.w, panel.h,
                 with_alpha(rgba(0x3C, 0x3C, 0x3C), alpha));
    canvas_.rect(panel.x + 1.0f * scale, panel.y + 1.0f * scale,
                 panel.w - 2.0f * scale, panel.h - 2.0f * scale,
                 with_alpha(rgba(0x28, 0x28, 0x28), alpha));
    const Rect sv{panel.x + 5.0f * scale, panel.y + 5.0f * scale,
                  150.0f * scale, 150.0f * scale};
    const Rect hue{panel.x + 160.0f * scale, panel.y + 5.0f * scale,
                   15.0f * scale, 150.0f * scale};
    const Rect alpha_bar{panel.x + 5.0f * scale, panel.y + 160.0f * scale,
                         150.0f * scale, 10.0f * scale};
    float hr, hg, hb;
    hsv_to_rgb(color_hue_, 1.0f, 1.0f, hr, hg, hb);
    const uint32_t hue_color =
        with_alpha(rgba(static_cast<int>(hr * 255.0f),
                        static_cast<int>(hg * 255.0f),
                        static_cast<int>(hb * 255.0f)),
                   alpha);
    canvas_.hgradient(sv.x, sv.y, sv.w, sv.h,
                      with_alpha(rgba(0xFF, 0xFF, 0xFF), alpha), hue_color);
    canvas_.vgradient(sv.x, sv.y, sv.w, sv.h,
                      with_alpha(rgba(0x00, 0x00, 0x00, 0), alpha),
                      with_alpha(rgba(0x00, 0x00, 0x00, 255), alpha));
    float cr, cg, cb;
    hsv_to_rgb(color_hue_, color_sat_, color_val_, cr, cg, cb);
    const uint32_t solid_rgba =
        rgba(static_cast<int>(cr * 255.0f), static_cast<int>(cg * 255.0f),
             static_cast<int>(cb * 255.0f),
             static_cast<int>(color_alpha_ * 255.0f + 0.5f));
    const uint32_t solid = with_alpha(solid_rgba, alpha);
    static const uint32_t kHueSegments[7] = {
        rgba(34, 30, 220), rgba(216, 30, 220), rgba(220, 34, 30),
        rgba(216, 220, 30), rgba(30, 219, 34), rgba(30, 187, 220),
        rgba(30, 33, 220)};
    for (int i = 0; i < 6; ++i) {
        const float sh = hue.h / 6.0f;
        canvas_.vgradient(hue.x, hue.y + sh * i, hue.w, sh + 0.5f * scale,
                          with_alpha(kHueSegments[i], alpha),
                          with_alpha(kHueSegments[i + 1], alpha));
    }
    const uint32_t transparent = with_alpha(solid_rgba & 0x00FFFFFFu, alpha);
    canvas_.hgradient(alpha_bar.x, alpha_bar.y, alpha_bar.w, alpha_bar.h,
                      transparent, solid);
    const uint32_t border = with_alpha(rgba(0x0C, 0x0C, 0x0C), alpha);
    for (const Rect* r : {&sv, &hue, &alpha_bar}) {
        canvas_.rect(r->x, r->y, r->w, 1.0f * scale, border);
        canvas_.rect(r->x, r->y + r->h - 1.0f * scale, r->w, 1.0f * scale, border);
        canvas_.rect(r->x, r->y, 1.0f * scale, r->h, border);
        canvas_.rect(r->x + r->w - 1.0f * scale, r->y, 1.0f * scale, r->h, border);
    }
    const uint32_t marker = with_alpha(rgba(0xFF, 0xFF, 0xFF), alpha);
    const float mxs = sv.x + color_sat_ * sv.w;
    const float mys = sv.y + (1.0f - color_val_) * sv.h;
    canvas_.rect(mxs - 3.0f * scale, mys, 7.0f * scale, 1.0f * scale, marker);
    canvas_.rect(mxs, mys - 3.0f * scale, 1.0f * scale, 7.0f * scale, marker);
    const float myh = hue.y + (1.0f - color_hue_) * hue.h;
    canvas_.rect(hue.x, myh - 1.0f * scale, hue.w, 2.0f * scale, marker);
    const float mxa = alpha_bar.x + color_alpha_ * alpha_bar.w;
    canvas_.rect(mxa - 1.0f * scale, alpha_bar.y, 2.0f * scale, alpha_bar.h,
                 marker);

    const bool menu_covers =
        color_menu_ && color_menu_rect().contains(input_.x(), input_.y());
    const bool inside_sv = sv.contains(input_.x(), input_.y());
    const bool inside_hue = hue.contains(input_.x(), input_.y());
    const bool inside_alpha = alpha_bar.contains(input_.x(), input_.y());
    if (!menu_covers && input_.clicked() && color_drag_mode_ == 0 &&
        (inside_sv || inside_hue || inside_alpha)) {
        color_drag_mode_ = inside_sv ? 1 : (inside_hue ? 2 : 3);
        input_.consumed = true;
    }
    if (!input_.down()) color_drag_mode_ = 0;
    if (color_drag_mode_ != 0) {
        if (color_drag_mode_ == 1) {
            color_sat_ =
                clampf((input_.x() - sv.x) / std::max(1.0f, sv.w), 0.0f, 1.0f);
            color_val_ = 1.0f - clampf((input_.y() - sv.y) /
                                           std::max(1.0f, sv.h),
                                       0.0f, 1.0f);
        } else if (color_drag_mode_ == 2) {
            color_hue_ = clampf(1.0f - (input_.y() - hue.y) /
                                           std::max(1.0f, hue.h),
                                0.0f, 1.0f);
        } else {
            color_alpha_ = clampf((input_.x() - alpha_bar.x) /
                                      std::max(1.0f, alpha_bar.w),
                                  0.0f, 1.0f);
        }
        float nr, ng, nb;
        hsv_to_rgb(color_hue_, color_sat_, color_val_, nr, ng, nb);
        const uint32_t rgba_value =
            (static_cast<uint32_t>(color_alpha_ * 255.0f + 0.5f) << 24) |
            (static_cast<uint32_t>(nb * 255.0f + 0.5f) << 16) |
            (static_cast<uint32_t>(ng * 255.0f + 0.5f) << 8) |
            static_cast<uint32_t>(nr * 255.0f + 0.5f);
        values_.set_color(color_key_, rgba_value);
    }
    if (input_.clicked() && !panel.contains(input_.x(), input_.y()) &&
        !color_swatch_rect_.contains(input_.x(), input_.y())) {
        color_picker_ = false;
        color_drag_mode_ = 0;
        if (!color_menu_) color_key_.clear();
        input_.consumed = true;
    }
}

fw::Rect Widgets::color_menu_rect() const {
    const float scale = canvas_.scale();
    const float pw = 86.0f * scale;
    const float ph = 59.0f * scale;
    float x = color_swatch_rect_.x;
    float y = color_swatch_rect_.y + color_swatch_rect_.h + 3.0f * scale;
    if (x + pw > client_w_ - 4.0f) x = client_w_ - pw - 4.0f;
    if (y + ph > client_h_ - 4.0f) y = std::max(4.0f, client_h_ - ph - 4.0f);
    return Rect{x, y, pw, ph};
}

void Widgets::draw_color_popup() {
    const float scale = canvas_.scale();
    const float alpha = canvas_.alpha();
    const Rect popup = color_menu_rect();
    note_popup_rect(popup);
    canvas_.rect(popup.x, popup.y, popup.w, popup.h,
                 with_alpha(rgba(0x0C, 0x0C, 0x0C), alpha));
    canvas_.rect(popup.x + 1.0f * scale, popup.y + 1.0f * scale,
                 popup.w - 2.0f * scale, popup.h - 2.0f * scale,
                 with_alpha(rgba(0x23, 0x23, 0x23), alpha));
    static const char* const kRows[3] = {"Copy", "Paste", "Reset"};
    const float rowh = 18.0f * scale;
    const float rowstep = 20.0f * scale;
    const int px = static_cast<int>(kTextPx * scale);
    const uint32_t color = values_.get_color(color_key_, 0xFFFFFFFFu);
    const unsigned r = color & 0xFFu, g = (color >> 8) & 0xFFu;
    const unsigned b = (color >> 16) & 0xFFu, a = (color >> 24) & 0xFFu;
    for (int i = 0; i < 3; ++i) {
        Rect row{popup.x + 1.0f * scale, popup.y + 1.0f * scale + rowstep * i,
                 popup.w - 2.0f * scale, rowh};
        const bool hover = row.contains(input_.x(), input_.y());
        if (hover)
            canvas_.rect(row.x + 1.0f * scale, row.y + 1.0f * scale,
                         row.w - 2.0f * scale, row.h - 2.0f * scale,
                         with_alpha(rgba(0x19, 0x19, 0x19), alpha));
        const float ty = row.y + (rowh - kTextPx * scale) * 0.5f + 3.0f * scale;
        if (hover)
            canvas_.text_bold(row.x + 7.0f * scale, ty, px,
                              with_alpha(rgba(0xFF, 0xFF, 0xFF, 200), alpha),
                              kRows[i]);
        else
            canvas_.text(row.x + 7.0f * scale, ty, px,
                         with_alpha(rgba(0xFF, 0xFF, 0xFF, 200), alpha),
                         kRows[i]);
        // 7CC3F0 row helper (7AF320 flags 0x2008): select on LEFT RELEASE.
        if (hover && input_.released()) {
            input_.consumed = true;
            if (i == 0) {
                char buf[16];
                std::snprintf(buf, sizeof(buf), "%02X%02X%02X%02X", r, g, b, a);
                fw::write_clipboard_text(buf);
            } else if (i == 1) {
                std::string text = fw::read_clipboard_text();
                size_t p = 0;
                while (p < text.size() &&
                       (text[p] == '#' || text[p] == ' ' || text[p] == '\t' ||
                        text[p] == '\r' || text[p] == '\n'))
                    ++p;
                unsigned rr = 0, gg = 0, bb = 0, aa = 255;
                const int n =
                    std::sscanf(text.c_str() + p, "%2x%2x%2x%2x", &rr, &gg, &bb, &aa);
                if (n >= 3) {
                    values_.set_color(color_key_,
                                      (static_cast<uint32_t>(aa) << 24) |
                                          (static_cast<uint32_t>(bb) << 16) |
                                          (static_cast<uint32_t>(gg) << 8) | rr);
                }
            } else {
                if (values_.has_default(color_key_))
                    values_.reset_value(color_key_);
                else
                    values_.set_color(color_key_, 0xFFFFFFFFu);
            }
            color_menu_ = false;
            if (!color_picker_) color_key_.clear();
            return;
        }
    }
    if (input_.clicked() && !popup.contains(input_.x(), input_.y()) &&
        !color_swatch_rect_.contains(input_.x(), input_.y())) {
        color_menu_ = false;
        if (!color_picker_) color_key_.clear();
        input_.consumed = true;
    }
}

} // namespace gs::widgets
