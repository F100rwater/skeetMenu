#include "menu_internal.h"

#include "tooltips_data.h"

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <string>
#include <vector>

namespace gs::menu {

void Menu::draw_hover_tooltip() {
    const char* text = nullptr;
    if (hover_item_) {
        const std::string key = resolve_key(*hover_item_);
        if (!key.empty()) text = tooltip_text_for(key.c_str());
        if (!text && hover_item_->label && hover_item_->label[0])
            text = tooltip_text_for(hover_item_->label);
    }
    if (!text || input_.blocked) {
        tooltip_item_ = nullptr;
        tooltip_hover_time_ = 0.0f;
        return;
    }
    if (hover_item_ != tooltip_item_) {
        tooltip_item_ = hover_item_;
        tooltip_hover_time_ = 0.0f;
    }
    tooltip_hover_time_ += dt_;
    if (tooltip_hover_time_ < 3.0f) return;

    struct Segment {
        std::string text;
        bool bold = false;
        bool highlight = false;
    };
    struct Line {
        std::vector<Segment> segs;
        float width = 0.0f;
        float height = 0.0f;
    };
    const float scale = scale_ > 0.0f ? scale_ : 1.0f;
    const int px = static_cast<int>(kTextPx * scale);
    const float line_h = canvas_.font().line_height(px);
    std::vector<Line> lines(1);
    bool bold = false;
    bool highlight = false;
    for (const char* p = text; *p && lines.size() <= 12; ++p) {
        const unsigned char c = static_cast<unsigned char>(*p);
        if (c == '\n') {
            lines.emplace_back();
            continue;
        }
        if (c >= 1 && c <= 4) {
            if (c == 1) bold = true;
            else if (c == 2) bold = false;
            else if (c == 3) highlight = true;
            else highlight = false;
            continue;
        }
        Line& line = lines.back();
        if (line.segs.empty() || line.segs.back().bold != bold ||
            line.segs.back().highlight != highlight) {
            line.segs.push_back(Segment{});
            line.segs.back().bold = bold;
            line.segs.back().highlight = highlight;
        }
        line.segs.back().text.push_back(static_cast<char>(c));
    }
    float max_w = 0.0f;
    float line_total = 0.0f;
    for (Line& line : lines) {
        for (Segment& seg : line.segs) {
            render::Font& face =
                seg.bold && canvas_.font_bold().valid() ? canvas_.font_bold()
                                                        : canvas_.font();
            line.width += face.measure(px, seg.text.c_str());
        }
        line.height = line_h;
        if (line.width > max_w) max_w = line.width;
        line_total += line.height;
    }
    const int n = static_cast<int>(lines.size());
    const float w = max_w + 10.0f * scale;
    const float h = line_total + 2.0f * (n - 1) * scale + 10.0f * scale;
    float x = input_.x() + 12.0f * scale;
    float y = input_.y() + 12.0f * scale;
    if (x + w > width_ - 4.0f) x = input_.x() - w - 12.0f * scale;
    if (y + h > height_ - 4.0f) y = input_.y() - h - 12.0f * scale;
    canvas_.rect(x, y, w, h, with_alpha(rgba(0x23, 0x23, 0x23), alpha_));
    const uint32_t border = with_alpha(rgba(0x3C, 0x3C, 0x3C), alpha_);
    canvas_.rect(x, y, w, 1.0f * scale, border);
    canvas_.rect(x, y + h - 1.0f * scale, w, 1.0f * scale, border);
    canvas_.rect(x, y, 1.0f * scale, h, border);
    canvas_.rect(x + w - 1.0f * scale, y, 1.0f * scale, h, border);
    float ty = y + 5.0f * scale;
    for (const Line& line : lines) {
        float tx = x + 5.0f * scale;
        for (const Segment& seg : line.segs) {
            render::Font& face =
                seg.bold && canvas_.font_bold().valid() ? canvas_.font_bold()
                                                        : canvas_.font();
            const uint32_t color = seg.highlight ? rgba(0x90, 0xD2, 0x9C)
                                                 : rgba(0xCD, 0xCD, 0xCD);
            face.draw(*renderer_, px, tx, ty + px, with_alpha(color, alpha_),
                      seg.text.c_str());
            tx += face.measure(px, seg.text.c_str());
        }
        ty += line.height + 2.0f * scale;
    }
}

} // namespace gs::menu
