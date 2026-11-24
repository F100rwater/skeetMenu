#pragma once

// Business layer: preset files and clipboard serialization. This layer knows
// the config model but nothing about menus, widgets or rendering.
//
// Original evidence: 59BC10/59BB00 (path), 5B1050 (list), 5AD3B0 (save),
// 5AA3F0 (load), 5B0FB0 (delete), 59BD40 (reset), 5BC9D0 (import),
// 5B7E30 (export), 5B2320/5C1240 (line format).

#include "config/config.h"

#include <string>
#include <vector>

namespace gs::biz {

class PresetManager {
public:
    explicit PresetManager(cfg::Config& config) : config_(config) {}

    // 59BC10: GetCurrentDirectoryA() + "\cs2\cfg". 5B1050 enumerates *.cfg.
    static std::string directory();
    static std::string path(const std::string& name);
    std::vector<std::string> list() const;

    // All actions use config_name exactly like the original call sites.
    bool save();                       // 5AD3B0 (empty name = no-op)
    bool load();                       // 5AA3F0
    bool remove(const std::string& name);  // 5B0FB0
    void reset();                      // 59BD40
    void import_clipboard();           // 5BC9D0
    void export_clipboard() const;     // 5B7E30

    // 5B2320/5C1240 "<type>|<key>=<value>" lines.
    std::string serialize_all() const;
    void apply_serialized(const std::string& text);

private:
    cfg::Config& config_;
};

} // namespace gs::biz
