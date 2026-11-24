#include "menu_internal.h"

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <string>
#include <vector>

namespace gs::menu {

std::string Menu::resolve_key(const PageItem& item) const {
    if (!item.key) return {};
    std::string key = prefix_profile_key(item.key);
    const size_t pos = key.find("%W_");
    if (pos != std::string::npos) {
        // %W_ is the Legit per-weapon key space (menu+0x4C/+0x50).
        key.replace(pos, 3, "lgw" + std::to_string(legit_weapon_) + "_");
    }
    return key;
}

std::string Menu::prefix_profile_key(const std::string& key) const {
    // 82C5A0: "rage_" + profile_prefix + key.substr(5) for profiles 1..7.
    if (!profile_scope_ || weapon_tab_ < 1 || weapon_tab_ > 7) return key;
    if (key.rfind("rage_", 0) != 0) return key;
    static const char* const kPrefixes[8] = {
        "", "as_", "ssg_", "awp_", "r8_", "deagle_", "pistol_", "zeus_"};
    return "rage_" + std::string(kPrefixes[weapon_tab_]) + key.substr(5);
}

std::string Menu::key_style_key(const std::string& key) const {
    if (key == "menu_key") return "misc_menu_keystyle";
    auto exists = [this](const std::string& k) { return config_.contains(k); };
    std::string candidate = key + "_style";
    if (exists(candidate)) return candidate;
    if (key.size() > 4 && key.compare(key.size() - 4, 4, "_key") == 0)
        return key.substr(0, key.size() - 4) + "_style";
    candidate = key + "style";
    if (exists(candidate)) return candidate;
    return {};
}

widgets::Item Menu::make_item(const PageItem& item) const {
    widgets::Item wi;
    wi.label = item.label;
    wi.fmt = item.fmt;
    wi.min = item.min;
    wi.max = item.max;
    wi.reserved = item.reserved;
    wi.options = item.options;
    wi.option_count = item.option_count;
    wi.color_xoff = item.color_xoff;
    wi.keybind_xoff = item.keybind_xoff;
    wi.user = &item;
    return wi;
}

void Menu::draw_section_items(const PageDef& page, const SectionDef& section,
                              const Rect& rect, const Metrics& m) {
    const float sc = m.scale;
    canvas_.set_scale(sc);
    canvas_.set_alpha(alpha_);
    const float row_h = row_height(sc);
    const float x = rect.x + kSectionPad * sc;
    const float w = rect.w - 2.0f * kSectionPad * sc;
    float y = rect.y + section.item_top * sc;
    const float presets_x = rect.x + kPresetsIndent * sc;
    const float presets_w =
        clampf(rect.w / sc - kPresetsWidthSub, kPresetsWidthMin,
               kPresetsWidthMax) * sc;
    float last_y = y;
    bool last_visible = false;

    auto is_visible = [&](const PageItem& item) {
        auto cond = [&](const char* p, int expected) {
            if (!p || !p[0]) return true;
            const int v = config_.get_int(prefix_profile_key(p), 0);
            return expected < 0 ? v != 0 : v == expected;
        };
        return cond(item.parent, item.parent_value) &&
               cond(item.parent2, item.parent2_value);
    };

    for (int i = section.first_item; i < section.first_item + section.item_count;
         ++i) {
        const PageItem& item = page.items[i];
        const std::string key = resolve_key(item);
        if (item.type == ItemType::Keybind) {
            if (last_visible && is_visible(item)) {
                const std::string style_key = key_style_key(key);
                widgets::Item wi = make_item(item);
                wi.style_key = style_key.c_str();
                widgets_.clear_hover();
                widgets_.keybind(
                    wi, Rect{x, last_y, rect.w - kSectionPad * sc, row_h}, key);
                if (widgets_.hover_user() == &item) hover_item_ = &item;
            }
            continue;
        }
        if (item.type == ItemType::Color) {
            if (last_visible && is_visible(item)) {
                widgets::Item wi = make_item(item);
                widgets_.clear_hover();
                widgets_.color(
                    wi, Rect{x, last_y, rect.w - kSectionPad * sc, row_h}, key);
                if (widgets_.hover_user() == &item) hover_item_ = &item;
            }
            continue;
        }
        const bool conditional = item.parent && item.parent[0];
        bool visible_item = is_visible(item);
        float expand = 1.0f;
        if (conditional) {
            const std::string anim_id =
                key.empty() ? std::string(item.label ? item.label : "") : key;
            float& p = row_progress_[anim_id];
            const float target = visible_item ? 1.0f : 0.0f;
            if (p != target) {
                p += (target > p ? 1.0f : -1.0f) * dt_ * 8.0f;
                p = clampf(p, 0.0f, 1.0f);
            }
            expand = 1.0f - std::pow(1.0f - p, 3.0f);
            visible_item = p > 0.0001f;
        }
        if (!visible_item) {
            if (item.type == ItemType::Checkbox || item.type == ItemType::Group)
                last_visible = false;
            continue;
        }
        Rect row{x, y, w, row_h * (conditional ? expand : 1.0f)};
        if (item.type == ItemType::ConfigList || item.type == ItemType::Field ||
            item.type == ItemType::Button) {
            row = Rect{presets_x, y, presets_w, row_h};
        }
        last_y = y;
        const bool labeled = item.label && item.label[0];
        const float adv = conditional ? expand : 1.0f;
        widgets::Item wi = make_item(item);
        widgets_.clear_hover();
        switch (item.type) {
            case ItemType::Checkbox:
                widgets_.checkbox(wi, row, key);
                y += kAdvanceCheckbox * sc * adv;
                break;
            case ItemType::Slider:
                widgets_.slider(wi, row, key);
                y += (labeled ? kAdvanceSliderLabeled : kAdvanceSliderEmpty) * sc *
                     adv;
                break;
            case ItemType::Combo:
                widgets_.combo(wi, row, key);
                y += (labeled ? kAdvanceComboLabeled : kAdvanceComboEmpty) * sc *
                     adv;
                break;
            case ItemType::MultiCombo:
                widgets_.multicombo(wi, row, key);
                y += (labeled ? kAdvanceComboLabeled : kAdvanceComboEmpty) * sc *
                     adv;
                break;
            case ItemType::Group:
                widgets_.group(wi, row);
                y += kAdvanceGroup * sc * adv;
                break;
            case ItemType::Button:
                if (widgets_.button(wi, row)) dispatch_button_action(item.action);
                y += kAdvanceButton * sc * adv;
                break;
            case ItemType::Field:
                widgets_.field(wi, row, key);
                y += kAdvanceField * sc * adv;
                break;
            case ItemType::ConfigList:
                // The list has no PageItem key of its own; its selection is
                // the Settings preset name (config_name, 819DA0 0x829C..).
                widgets_.config_list(wi, row, key.empty() ? "config_name" : key,
                                     preset_names_);
                y += kAdvanceConfigList * sc * adv;
                break;
            default:
                break;
        }
        if (widgets_.hover_user() == &item) hover_item_ = &item;
        last_visible = true;
    }
}

} // namespace gs::menu
