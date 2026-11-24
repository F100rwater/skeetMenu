#include "config.h"

#include <Windows.h>

#include <cstdio>
#include <cstdlib>
#include <fstream>
#include <sstream>
#include <utility>
#include <vector>

namespace gs::cfg {

std::string executable_directory() {
    char path[MAX_PATH] = {};
    DWORD n = GetModuleFileNameA(nullptr, path, MAX_PATH);
    if (n == 0 || n >= MAX_PATH) return ".";
    std::string s(path, n);
    size_t slash = s.find_last_of("\\/");
    return slash == std::string::npos ? std::string(".") : s.substr(0, slash);
}

Config::Config() { set_defaults(); }

void Config::reset_all() {
    values_.clear();
    set_defaults();
}

void Config::set_defaults() {
    for (int i = 0; i < kDefaultCount; ++i) {
        const DefaultEntry& e = kDefaults[i];
        Value v;
        v.type = e.type;
        if (e.type == DefType::Bool) v.i = e.value ? 1 : 0;
        else v.i = e.value;
        v.f = static_cast<float>(e.value);
        if (e.type == DefType::String) v.s = e.value ? "default" : "";
        values_[e.key] = v;
    }

    // Layout defaults: layout.ini is authoritative once it exists. These
    // fallbacks keep the menu usable on first launch.
    auto ensure = [this](const char* key, DefType type, int value) {
        if (values_.find(key) == values_.end()) {
            Value v;
            v.type = type;
            v.i = value;
            v.f = static_cast<float>(value);
            values_[key] = v;
        }
    };
    ensure("menu_pos_x", DefType::Int, -1);  // 59BD40 default
    ensure("menu_pos_y", DefType::Int, -1);
    ensure("menu_size_x", DefType::Int, -1);
    ensure("menu_size_y", DefType::Int, -1);
    ensure("menu_scale", DefType::Int, 0);  // index into kMenuScaleTable
    ensure("menu_3d", DefType::Bool, 0);
    // 7B12B0 reads this before arming the bottom-right resize; 0 = unlocked.
    ensure("misc_lock_menu_layout", DefType::Bool, 0);
    ensure("menu_key", DefType::Int, 0x2D);  // VK_INSERT, evidence INPUT-002
    ensure("menu_tab_anim_speed", DefType::Float, 1);  // default 1.0 (sub_59BD40)
    // MenuColor default confirmed by STYLE-002 (sub_59BD40): RGBA(163,212,31,
    // 255) = 0xA3D41F, stored packed as 0xAABBGGRR -> 0xFF1FD4A3.
    ensure("MenuColor", DefType::Color, static_cast<int>(0xFF1FD4A3u));

    // Per-weapon-profile clones, sub_7FF88C59BD40 around 0x5A???? (loop over
    // k=1..7 calling sub_7FF88C6011E0(k) and sub_7FF88C5C2EB0).  For every
    // base key starting with "rage_" in the bool/int/multiselect maps the
    // original registers "rage_<profile>_<suffix>" with the base default:
    //   as_ ssg_ awp_ r8_ deagle_ pistol_ zeus_
    // (Global = the unprefixed key).  Only bool/int are cloned; floats,
    // strings and colours live in other maps and are not cloned.
    static const char* const kProfilePrefixes[7] = {
        "as_", "ssg_", "awp_", "r8_", "deagle_", "pistol_", "zeus_"};
    std::vector<std::pair<std::string, Value>> clones;
    for (const auto& [key, value] : values_) {
        if (key.rfind("rage_", 0) != 0) continue;
        if (value.type != DefType::Bool && value.type != DefType::Int) continue;
        for (const char* prefix : kProfilePrefixes) {
            clones.emplace_back(
                "rage_" + std::string(prefix) + key.substr(5), value);
        }
    }
    for (auto& [key, value] : clones) values_.emplace(key, value);
}

Value& Config::touch(const std::string& key, DefType type) {
    auto& v = values_[key];
    v.type = type;
    return v;
}

bool Config::contains(const std::string& key) const { return values_.find(key) != values_.end(); }

bool Config::get_bool(const std::string& key, bool fallback) const {
    auto it = values_.find(key);
    if (it == values_.end()) return fallback;
    return it->second.i != 0;
}

int Config::get_int(const std::string& key, int fallback) const {
    auto it = values_.find(key);
    if (it == values_.end()) return fallback;
    return it->second.i;
}

float Config::get_float(const std::string& key, float fallback) const {
    auto it = values_.find(key);
    if (it == values_.end()) return fallback;
    if (it->second.type == DefType::Float) return it->second.f;
    return static_cast<float>(it->second.i);
}

uint32_t Config::get_color(const std::string& key, uint32_t fallback) const {
    auto it = values_.find(key);
    if (it == values_.end()) return fallback;
    return static_cast<uint32_t>(it->second.i);
}

std::string Config::get_string(const std::string& key,
                               const std::string& fallback) const {
    auto it = values_.find(key);
    if (it == values_.end() || it->second.type != DefType::String) return fallback;
    return it->second.s;
}

void Config::set_bool(const std::string& key, bool value) { touch(key, DefType::Bool).i = value ? 1 : 0; }
void Config::set_string(const std::string& key, const std::string& value) {
    Value& v = touch(key, DefType::String);
    v.s = value;
}
void Config::set_int(const std::string& key, int value) { touch(key, DefType::Int).i = value; }
void Config::set_float(const std::string& key, float value) {
    Value& v = touch(key, DefType::Float);
    v.f = value;
    v.i = static_cast<int>(value);
}
void Config::set_color(const std::string& key, uint32_t value) {
    touch(key, DefType::Color).i = static_cast<int>(value);
}

bool Config::has_default(const std::string& key) const {
    for (int i = 0; i < kDefaultCount; ++i) {
        const DefaultEntry& e = kDefaults[i];
        if (e.key && key == e.key) return true;
    }
    return false;
}

void Config::reset_key(const std::string& key) {
    for (int i = 0; i < kDefaultCount; ++i) {
        const DefaultEntry& e = kDefaults[i];
        if (!e.key || key != e.key) continue;
        switch (e.type) {
        case DefType::Bool:
            set_bool(key, e.value != 0);
            break;
        case DefType::Float:
            set_float(key, static_cast<float>(e.value));
            break;
        case DefType::String:
            set_string(key, e.value ? "default" : "");
            break;
        default:
            set_int(key, e.value);
            break;
        }
        return;
    }
}

void Config::load_layout(const std::string& path) {
    auto read_int = [&](const char* key, int fallback) {
        char buf[128] = {};
        GetPrivateProfileStringA("layout", key, "", buf, sizeof(buf), path.c_str());
        if (!buf[0]) return fallback;
        return std::atoi(buf);
    };
    set_int("menu_pos_x", read_int("menu_pos_x", get_int("menu_pos_x", -1)));
    set_int("menu_pos_y", read_int("menu_pos_y", get_int("menu_pos_y", -1)));
    set_int("menu_size_x", read_int("menu_size_x", get_int("menu_size_x", -1)));
    set_int("menu_size_y", read_int("menu_size_y", get_int("menu_size_y", -1)));
    set_int("menu_scale", read_int("menu_scale", get_int("menu_scale", 0)));
    set_bool("menu_3d", read_int("menu_3d", get_bool("menu_3d") ? 1 : 0) != 0);

    char color[128] = {};
    GetPrivateProfileStringA("layout", "MenuColor", "", color, sizeof(color), path.c_str());
    if (color[0]) {
        uint32_t c = static_cast<uint32_t>(std::strtoul(color, nullptr, 0));
        if (c != 0) set_color("MenuColor", c);
    }
}

void Config::save_layout(const std::string& path) const {
    auto write = [&](const char* key, const std::string& value) {
        WritePrivateProfileStringA("layout", key, value.c_str(), path.c_str());
    };
    write("menu_pos_x", std::to_string(get_int("menu_pos_x", -1)));
    write("menu_pos_y", std::to_string(get_int("menu_pos_y", -1)));
    write("menu_size_x", std::to_string(get_int("menu_size_x", -1)));
    write("menu_size_y", std::to_string(get_int("menu_size_y", -1)));
    write("menu_scale", std::to_string(get_int("menu_scale", 0)));
    write("menu_3d", get_bool("menu_3d") ? "1" : "0");
    char buf[32];
    std::snprintf(buf, sizeof(buf), "0x%08X", get_color("MenuColor", 0xFFFFFFFFu));
    write("MenuColor", buf);
}

void Config::load(const std::string& path) {
    std::ifstream in(path);
    if (!in) return;
    std::string line;
    while (std::getline(in, line)) {
        if (line.empty() || line[0] == '#' || line[0] == ';') continue;
        size_t eq = line.find('=');
        if (eq == std::string::npos) continue;
        std::string key = line.substr(0, eq);
        std::string val = line.substr(eq + 1);
        while (!key.empty() && (key.back() == ' ' || key.back() == '\t')) key.pop_back();
        while (!val.empty() && (val.front() == ' ' || val.front() == '\t')) val.erase(val.begin());
        auto it = values_.find(key);
        DefType type = it != values_.end() ? it->second.type : DefType::Int;
        // Colours are saved as 0x... values; unknown keys loaded from such
        // text (color keys not in the defaults table) become Color values.
        if (type == DefType::Int && val.size() > 2 && val[0] == '0' &&
            (val[1] == 'x' || val[1] == 'X')) {
            type = DefType::Color;
        }
        Value v;
        v.type = type;
        if (type == DefType::String) {
            v.s = val;
        } else if (type == DefType::Float) {
            v.f = static_cast<float>(std::atof(val.c_str()));
            v.i = static_cast<int>(v.f);
        } else if (type == DefType::Color) {
            v.i = static_cast<int>(std::strtoul(val.c_str(), nullptr, 0));
        } else {
            v.i = std::atoi(val.c_str());
            v.f = static_cast<float>(v.i);
        }
        values_[key] = v;
    }
}

void Config::save(const std::string& path) const {
    std::ofstream out(path, std::ios::trunc);
    if (!out) return;
    out << "# gs_ui configuration (reconstructed)\n";
    for (const auto& [key, value] : values_) {
        // Only the layout.ini-managed keys are skipped here; other menu_*
        // settings (menu_confirmations, menu_scale via layout.ini, menu_3d,
        // MenuColor, menu_key, menu_tab_anim_speed) still need persistence.
        const bool layout_key = key == "menu_pos_x" || key == "menu_pos_y" ||
                                key == "menu_size_x" || key == "menu_size_y" ||
                                key == "menu_scale" || key == "menu_3d" ||
                                key == "MenuColor";
        if (layout_key) continue;
        if (key == "menu_key") {
            out << key << "=" << value.i << "\n";
            continue;
        }
        switch (value.type) {
            case DefType::String:
                out << key << "=" << value.s << "\n";
                break;
            case DefType::Float:
                out << key << "=" << value.f << "\n";
                break;
            case DefType::Color:
                out << key << "=0x" << std::hex << static_cast<uint32_t>(value.i) << std::dec << "\n";
                break;
            default:
                out << key << "=" << value.i << "\n";
                break;
        }
    }
}

} // namespace gs::cfg

