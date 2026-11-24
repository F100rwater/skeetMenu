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

void Widgets::checkbox(const Item& item, const fw::Rect& row,
                       const std::string& key) {
    // Evidence (sub_7FF88C7BE890):
    //   item rect 150 x (text_h+1) at the cursor; outer 8x8 1px outline
    //   0x0C0C0C (89D270); inner 6x6 at +1 filled by 89DB20 with two colours;
    //   label at cursor.x + arg18 (20.0), y - 3;
    //   label colour 0xB6B665 when a3 != 0, else 0xCDCDCD. The 819DA0 call
    //   sites pass a3 = 1 for Remove recoil / Remove spread / Double tap
    //   (marked with reserved bit 2 in the page data).
    const float scale = canvas_.scale();
    const float alpha = canvas_.alpha();
    const float box = 8.0f * scale;
    const float bx = row.x;
    const float by = row.y;
    const bool on = values_.get_bool(key, false);
    Rect hit{row.x, row.y, 150.0f * scale, row.h};
    const bool hover = hit.contains(input_.x(), input_.y());
    if (hover) hover_user_ = item.user;

    const uint32_t outline = with_alpha(kOutline, alpha);
    canvas_.rect(bx, by, box, 1.0f * scale, outline);
    canvas_.rect(bx, by + box - 1.0f * scale, box, 1.0f * scale, outline);
    canvas_.rect(bx, by, 1.0f * scale, box, outline);
    canvas_.rect(bx + box - 1.0f * scale, by, 1.0f * scale, box, outline);

    const float ix = bx + 1.0f * scale;
    const float iy = by + 1.0f * scale;
    const float inner = 6.0f * scale;
    if (on) {
        const uint32_t accent = values_.get_color("MenuColor", 0xFF1FD4A3u);
        const uint32_t dim = (accent & 0x00FFFFFFu) | (180u << 24);
        canvas_.vgradient(ix, iy, inner, inner, with_alpha(accent, alpha),
                          with_alpha(dim, alpha));
    } else {
        canvas_.vgradient(
            ix, iy, inner, inner,
            with_alpha(hover ? rgba(0x37, 0x37, 0x37) : kControl, alpha),
            with_alpha(hover ? rgba(0x55, 0x55, 0x55) : kLine, alpha));
    }

    // 7BE890: label colour = menu_alpha<<24 | (0xB6B665 | 0xCDCDCD).
    const uint32_t label_color = (item.reserved & 4) ? rgba(0xB6, 0xB6, 0x65) : kText;
    canvas_.text(row.x + 20.0f * scale, row.y + kCheckboxLabelDy * scale,
                 static_cast<int>(kTextPx * scale), with_alpha(label_color, alpha),
                 item.label ? item.label : "");

    if (!input_.blocked && hover && input_.clicked() && !input_.consumed) {
        values_.set_bool(key, !on);
        input_.consumed = true;
    }
}

} // namespace gs::widgets
