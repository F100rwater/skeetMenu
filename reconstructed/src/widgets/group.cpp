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

void Widgets::group(const Item& item, const fw::Rect& row) {
    // sub_7FF88C7CA440 (STYLE-110): regular face CE16360 (not bold), single
    // 8A0C90 draw at cursor + (20,-3), align 0, no shadow/background;
    // colour = menu-alpha<<24 | 0xCDCDCD (the 0xB6B665 branch is unreachable —
    // all 44 call sites pass a2 = 0).
    const float scale = canvas_.scale();
    const float alpha = canvas_.alpha();
    canvas_.text(row.x + kWidgetIndent * scale, row.y + kGroupDy * scale,
                 static_cast<int>(kTextPx * scale), with_alpha(kText, alpha),
                 item.label ? item.label : "");
}

} // namespace gs::widgets
