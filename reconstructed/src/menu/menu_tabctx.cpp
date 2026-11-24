#include "menu_internal.h"

#include "../framework/clipboard.h"

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <string>
#include <vector>

namespace gs::menu {

void Menu::export_tab(int tab) {
    std::vector<std::string> keys;
    for (const auto& entry : config_.values()) {
        if (tab_owns_key(entry.first, tab)) keys.push_back(entry.first);
    }
    std::sort(keys.begin(), keys.end());
    std::string out;
    char line[512];
    for (const std::string& key : keys) {
        const cfg::Value& v = config_.values().at(key);
        switch (v.type) {
            case cfg::DefType::Bool:
                std::snprintf(line, sizeof(line), "b|%s=%d", key.c_str(),
                              v.i ? 1 : 0);
                break;
            case cfg::DefType::Float:
                std::snprintf(line, sizeof(line), "f|%s=%g", key.c_str(), v.f);
                break;
            case cfg::DefType::String:
                std::snprintf(line, sizeof(line), "s|%s=%s", key.c_str(),
                              v.s.c_str());
                break;
            case cfg::DefType::Color: {
                const unsigned u = static_cast<unsigned>(v.i);
                std::snprintf(line, sizeof(line), "c|%s=%u,%u,%u,%u", key.c_str(),
                              u & 0xFFu, (u >> 8) & 0xFFu, (u >> 16) & 0xFFu,
                              (u >> 24) & 0xFFu);
                break;
            }
            default:
                std::snprintf(line, sizeof(line), "i|%s=%d", key.c_str(), v.i);
                break;
        }
        out += line;
        out += "\r\n";
    }
    fw::write_clipboard_text(out);
}

void Menu::import_tab(int tab) {
    const std::string text = fw::read_clipboard_text();
    size_t pos = 0;
    while (pos < text.size()) {
        size_t end = text.find('\n', pos);
        if (end == std::string::npos) end = text.size();
        std::string line = text.substr(pos, end - pos);
        pos = end + 1;
        if (!line.empty() && line.back() == '\r') line.pop_back();
        if (line.size() < 4 || line[1] != '|') continue;
        const size_t eq = line.find('=', 2);
        if (eq == std::string::npos || eq <= 2) continue;
        const char type = line[0];
        const std::string key = line.substr(2, eq - 2);
        const std::string value = line.substr(eq + 1);
        if (!tab_owns_key(key, tab)) continue;
        switch (type) {
            case 'b':
                config_.set_bool(key, value == "1" || value == "true");
                break;
            case 'i':
                config_.set_int(key, std::atoi(value.c_str()));
                break;
            case 'f':
                config_.set_float(key, static_cast<float>(std::atof(value.c_str())));
                break;
            case 's':
                config_.set_string(key, value);
                break;
            case 'c': {
                unsigned c[4] = {0, 0, 0, 255};
                if (std::sscanf(value.c_str(), "%u,%u,%u,%u", &c[0], &c[1], &c[2],
                                &c[3]) >= 3) {
                    config_.set_color(key, (c[0] & 0xFFu) | ((c[1] & 0xFFu) << 8) |
                                               ((c[2] & 0xFFu) << 16) |
                                               ((c[3] & 0xFFu) << 24));
                }
                break;
            }
            default:
                break;
        }
    }
}

void Menu::reset_tab(int tab) {
    std::vector<std::string> keys;
    for (const auto& entry : config_.values()) {
        if (tab_owns_key(entry.first, tab)) keys.push_back(entry.first);
    }
    for (const std::string& key : keys) config_.reset_key(key);
}

void Menu::draw_tabctx_popup() {
    const float scale = scale_ > 0.0f ? scale_ : 1.0f;
    Rect popup = tabctx_anchor_;
    popup.h = 59.0f * scale;
    canvas_.rect(popup.x, popup.y, popup.w, popup.h,
                 with_alpha(rgba(0x0C, 0x0C, 0x0C), alpha_));
    canvas_.rect(popup.x + 1.0f * scale, popup.y + 1.0f * scale,
                 popup.w - 2.0f * scale, popup.h - 2.0f * scale,
                 with_alpha(rgba(0x23, 0x23, 0x23), alpha_));
    static const char* const kRows[3] = {"Export tab", "Import tab", "Reset tab"};
    const float rowh = 18.0f * scale;
    const int px = static_cast<int>(kTextPx * scale);
    for (int i = 0; i < 3; ++i) {
        const Rect r{popup.x + 1.0f * scale, popup.y + 1.0f * scale + rowh * i,
                     popup.w - 2.0f * scale, rowh};
        const bool hover = r.contains(input_.x(), input_.y());
        if (hover)
            canvas_.rect(r.x + 1.0f * scale, r.y + 1.0f * scale,
                         r.w - 2.0f * scale, r.h - 2.0f * scale,
                         with_alpha(rgba(0x19, 0x19, 0x19), alpha_));
        const float ty = r.y + (rowh - kTextPx * scale) * 0.5f + 3.0f * scale;
        if (hover)
            text_bold(r.x + 7.0f * scale, ty, px,
                      with_alpha(rgba(0xFF, 0xFF, 0xFF, 200), alpha_), kRows[i]);
        else
            text(r.x + 7.0f * scale, ty, px,
                 with_alpha(rgba(0xFF, 0xFF, 0xFF, 200), alpha_), kRows[i]);
        if (hover && input_.clicked() && !input_.consumed) {
            const int tab = tabctx_tab_;
            if (i == 0) export_tab(tab);
            else if (i == 1) import_tab(tab);
            else reset_tab(tab);
            tabctx_tab_ = -1;
            input_.consumed = true;
            return;
        }
    }
    if ((input_.clicked() || input_.right_clicked()) &&
        !popup.contains(input_.x(), input_.y()) && !input_.consumed) {
        tabctx_tab_ = -1;
        input_.consumed = true;
    }
}

} // namespace gs::menu
