#pragma once

#include "defaults.h"

#include <cstdint>
#include <string>
#include <unordered_map>

namespace gs::cfg {

struct Value {
    DefType type = DefType::Int;
    int i = 0;
    float f = 0.0f;
    std::string s;  // String values (config_name, weapon skin names)
};

class Config {
public:
    Config();

    void set_defaults();
    // 59BD40 (Settings -> Presets "Reset"): rebuild every value from the
    // compiled-in defaults, dropping runtime-created keys as well.
    void reset_all();
    bool contains(const std::string& key) const;

    bool get_bool(const std::string& key, bool fallback = false) const;
    int get_int(const std::string& key, int fallback = 0) const;
    float get_float(const std::string& key, float fallback = 0.0f) const;
    uint32_t get_color(const std::string& key, uint32_t fallback = 0xFFFFFFFFu) const;
    std::string get_string(const std::string& key, const std::string& fallback = {}) const;

    void set_bool(const std::string& key, bool value);
    void set_string(const std::string& key, const std::string& value);
    void set_int(const std::string& key, int value);
    void set_float(const std::string& key, float value);
    void set_color(const std::string& key, uint32_t value);
    // Restore the compiled-in default for one key (tab "Reset" action,
    // sub_7FF88C5B1750). Keys without a default entry are left untouched.
    void reset_key(const std::string& key);
    bool has_default(const std::string& key) const;

    // Layout values live in layout.ini next to the executable, matching
    // sub_7FF88C5B07A0 / sub_7FF88C5B0AF0 ([layout] menu_pos_x, menu_pos_y,
    // menu_size_x, menu_size_y, menu_scale, menu_3d, MenuColor).
    void load_layout(const std::string& path);
    void save_layout(const std::string& path) const;

    // All other options are persisted as "key=value" lines.
    void load(const std::string& path);
    void save(const std::string& path) const;

    const std::unordered_map<std::string, Value>& values() const { return values_; }

private:
    Value& touch(const std::string& key, DefType type);
    std::unordered_map<std::string, Value> values_;
};

std::string executable_directory();

} // namespace gs::cfg
