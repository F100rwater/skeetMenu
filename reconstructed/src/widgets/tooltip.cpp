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

void Widgets::draw_tooltip(const std::string& value, float x, float y) {
    const float scale = canvas_.scale();
    const int px = static_cast<int>(12 * scale);
    const float w = canvas_.measure(px, value.c_str()) + 12 * scale;
    const float h = 20 * scale;
    if (x + w > client_w_) x = client_w_ - w - 4;
    if (y + h > client_h_) y = client_h_ - h - 4;
    canvas_.rect(x, y, w, h, with_alpha(rgba(10, 10, 12, 235), canvas_.alpha()));
    canvas_.rect(x, y, w, 1, with_alpha(kLine, canvas_.alpha()));
    canvas_.text(x + 6 * scale, y + 3 * scale, px, kText, value.c_str());
}

} // namespace gs::widgets
