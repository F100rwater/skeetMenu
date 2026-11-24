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

void Widgets::field(const Item& item, const fw::Rect& row,
                    const std::string& key) {
    // Evidence (7CA740): 172 wide (caller a5), 20 high (A771C0); outer 0x0C,
    // inner 0x32, 0x10 bevel, 0x17 fill; text x+5 vertically centred,
    // 0xCDCDCD (0xFFFFFF focused), placeholder 0x5A5A5A; caret 0xDCDCDC.
    const float scale = canvas_.scale();
    const float alpha = canvas_.alpha();
    Rect r{row.x, row.y, row.w, kFieldH * scale};
    canvas_.rect(r.x, r.y, r.w, r.h, with_alpha(rgba(0x0C, 0x0C, 0x0C), alpha));
    canvas_.rect(r.x + 1.0f * scale, r.y + 1.0f * scale, r.w - 2.0f * scale,
                 r.h - 2.0f * scale, with_alpha(rgba(0x32, 0x32, 0x32), alpha));
    canvas_.rect(r.x + 2.0f * scale, r.y + 2.0f * scale, r.w - 4.0f * scale,
                 r.h - 4.0f * scale, with_alpha(rgba(0x17, 0x17, 0x17), alpha));
    const uint32_t bevel = with_alpha(rgba(0x10, 0x10, 0x10), alpha);
    canvas_.rect(r.x + 2.0f * scale, r.y + 2.0f * scale, r.w - 4.0f * scale,
                 1.0f * scale, bevel);
    canvas_.rect(r.x + 2.0f * scale, r.y + 2.0f * scale, 1.0f * scale,
                 r.h - 4.0f * scale, bevel);
    canvas_.rect(r.x + r.w - 3.0f * scale, r.y + 2.0f * scale, 1.0f * scale,
                 r.h - 4.0f * scale, bevel);

    const bool focused = (field_focus_ == key);
    field_rect_ = r;
    const int px = static_cast<int>(kTextPx * scale);
    const std::string value = values_.get_string(key);
    const float ty = r.y + (r.h - kTextPx * scale) * 0.5f + 2.0f * scale;
    const float tx = r.x + 5.0f * scale;
    if (value.empty()) {
        canvas_.text(tx, ty, px, with_alpha(rgba(0x5A, 0x5A, 0x5A), alpha),
                     item.label && item.label[0] ? item.label : "");
    } else {
        canvas_.text(tx, ty, px,
                     with_alpha(focused ? rgba(0xFF, 0xFF, 0xFF)
                                        : rgba(0xCD, 0xCD, 0xCD),
                                alpha),
                     value.c_str());
        if (focused) {
            const float cw = canvas_.measure(px, value.c_str());
            canvas_.rect(tx + cw + 1.0f * scale, ty - 1.0f * scale,
                         1.0f * scale, 14.0f * scale,
                         with_alpha(rgba(0xDC, 0xDC, 0xDC), alpha));
        }
    }
    const bool hover = r.contains(input_.x(), input_.y());
    if (hover) hover_user_ = item.user;
    if (!input_.blocked && hover && input_.clicked() && !input_.consumed) {
        field_focus_ = key;
        input_.consumed = true;
    }
}

void Widgets::on_char(unsigned codepoint) {
    // 7CA740 editing: printable characters go into the focused 64-byte
    // buffer, stored UTF-8 in the bound string key.
    if (field_focus_.empty()) return;
    if (codepoint < 32) return;
    std::string value = values_.get_string(field_focus_);
    if (!ime_preview_.empty() && value.size() >= ime_preview_.size() &&
        value.compare(value.size() - ime_preview_.size(), ime_preview_.size(),
                      ime_preview_) == 0) {
        value.erase(value.size() - ime_preview_.size());
    }
    const std::string encoded = utf8_encode(codepoint);
    if (value.size() + encoded.size() > 63) return;
    value += encoded;
    values_.set_string(field_focus_, value);
    ime_preview_.clear();
}

void Widgets::end_text_edit() {
    // 80AA20: WM_KILLFOCUS / WA_INACTIVE ends editing.
    field_focus_.clear();
    ime_preview_.clear();
}

void Widgets::on_ime_start_composition() {
    // 80B8C0: anchor the composition window at the caret.
    if (field_focus_.empty() || !hwnd_) return;
    HIMC himc = ImmGetContext(hwnd_);
    if (!himc) return;
    POINT pt;
    const float scale = canvas_.scale();
    const int px = static_cast<int>(kTextPx * scale);
    const std::string value = values_.get_string(field_focus_);
    const float caret_x =
        field_rect_.x + 5.0f * scale + canvas_.measure(px, value.c_str());
    const float caret_y = field_rect_.y + 6.0f * scale;
    pt.x = static_cast<LONG>(caret_x);
    pt.y = static_cast<LONG>(caret_y);
    ClientToScreen(hwnd_, &pt);
    COMPOSITIONFORM cf{};
    cf.dwStyle = CFS_POINT;
    cf.ptCurrentPos = pt;
    ImmSetCompositionWindow(himc, &cf);
    ImmReleaseContext(hwnd_, himc);
}

void Widgets::on_ime_composition(LPARAM lparam) {
    if (field_focus_.empty() || !hwnd_) return;
    HIMC himc = ImmGetContext(hwnd_);
    if (!himc) return;
    std::string value = values_.get_string(field_focus_);
    if (!ime_preview_.empty() && value.size() >= ime_preview_.size() &&
        value.compare(value.size() - ime_preview_.size(), ime_preview_.size(),
                      ime_preview_) == 0) {
        value.erase(value.size() - ime_preview_.size());
    }
    ime_preview_.clear();
    auto append_utf16 = [&](const wchar_t* text, int units) {
        for (int i = 0; i < units; ++i) {
            unsigned cp = static_cast<unsigned>(text[i]);
            if (cp >= 0xD800 && cp <= 0xDBFF && i + 1 < units) {
                unsigned lo = static_cast<unsigned>(text[i + 1]);
                if (lo >= 0xDC00 && lo <= 0xDFFF) {
                    cp = 0x10000 + ((cp - 0xD800) << 10) + (lo - 0xDC00);
                    ++i;
                }
            }
            std::string enc = utf8_encode(cp);
            if (value.size() + ime_preview_.size() + enc.size() > 63) break;
            ime_preview_ += enc;
        }
    };
    if (lparam & GCS_RESULTSTR) {
        LONG bytes = ImmGetCompositionStringW(himc, GCS_RESULTSTR, nullptr, 0);
        if (bytes > 0) {
            std::wstring buf(static_cast<size_t>(bytes / 2), L'\0');
            ImmGetCompositionStringW(himc, GCS_RESULTSTR, &buf[0], bytes);
            append_utf16(buf.c_str(), static_cast<int>(buf.size()));
        }
        value += ime_preview_;
        ime_preview_.clear();
        values_.set_string(field_focus_, value);
        ImmReleaseContext(hwnd_, himc);
        return;
    }
    if (lparam & GCS_COMPSTR) {
        LONG bytes = ImmGetCompositionStringW(himc, GCS_COMPSTR, nullptr, 0);
        if (bytes > 0) {
            std::wstring buf(static_cast<size_t>(bytes / 2), L'\0');
            ImmGetCompositionStringW(himc, GCS_COMPSTR, &buf[0], bytes);
            append_utf16(buf.c_str(), static_cast<int>(buf.size()));
        }
        values_.set_string(field_focus_, value + ime_preview_);
    }
    ImmReleaseContext(hwnd_, himc);
}

} // namespace gs::widgets
