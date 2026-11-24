#include "presets.h"

#include "../framework/clipboard.h"

#include <Windows.h>

#include <algorithm>
#include <cctype>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <iterator>

namespace gs::biz {

std::string PresetManager::directory() {
    char buf[MAX_PATH] = {};
    DWORD n = GetCurrentDirectoryA(MAX_PATH, buf);
    std::string cwd = (n > 0 && n < MAX_PATH) ? std::string(buf, n) : std::string(".");
    return cwd + "\\cs2\\cfg";
}

std::string PresetManager::path(const std::string& name) {
    return directory() + "\\" + name + ".cfg";
}

std::vector<std::string> PresetManager::list() const {
    std::vector<std::string> names;
    WIN32_FIND_DATAA fd{};
    HANDLE h = FindFirstFileA((directory() + "\\*.cfg").c_str(), &fd);
    if (h != INVALID_HANDLE_VALUE) {
        do {
            if (fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) continue;
            std::string name(fd.cFileName);
            if (name.size() <= 4) continue;
            std::string ext = name.substr(name.size() - 4);
            for (char& ch : ext)
                ch = static_cast<char>(std::tolower(static_cast<unsigned char>(ch)));
            if (ext != ".cfg") continue;
            names.push_back(name.substr(0, name.size() - 4));
        } while (FindNextFileA(h, &fd));
        FindClose(h);
    }
    std::sort(names.begin(), names.end(), [](const std::string& a, const std::string& b) {
        return _stricmp(a.c_str(), b.c_str()) < 0;
    });
    return names;
}

// 5AD3B0: save to <cwd>\cs2\cfg\<config_name>.cfg; an empty name is ignored
// (0x5AD4A1 compares config_name against the empty string and bails out).
bool PresetManager::save() {
    const std::string name = config_.get_string("config_name");
    if (name.empty()) return false;
    const std::string dir = directory();
    CreateDirectoryA("cs2", nullptr);
    CreateDirectoryA(dir.c_str(), nullptr);
    std::ofstream out(path(name), std::ios::trunc);
    if (!out) return false;
    out << serialize_all();
    out.close();
    return true;
}

// 5AA3F0: load <config_name>.cfg over the whole config.
bool PresetManager::load() {
    const std::string name = config_.get_string("config_name");
    if (name.empty()) return false;
    std::ifstream in(path(name));
    if (!in) return false;
    std::string text((std::istreambuf_iterator<char>(in)),
                     std::istreambuf_iterator<char>());
    apply_serialized(text);
    return true;
}

// 5B0FB0: remove(path) (the caller refreshes the list).
bool PresetManager::remove(const std::string& name) {
    if (name.empty()) return false;
    return DeleteFileA(path(name).c_str()) != 0;
}

// 59BD40: rebuild the default config.
void PresetManager::reset() { config_.reset_all(); }

// 5BC9D0: apply "<type>|<key>=<value>" clipboard lines to every key.
void PresetManager::import_clipboard() {
    apply_serialized(fw::read_clipboard_text());
}

// 5B7E30: serialize every key to the clipboard.
void PresetManager::export_clipboard() const {
    fw::write_clipboard_text(serialize_all());
}

std::string PresetManager::serialize_all() const {
    std::vector<std::string> keys;
    keys.reserve(config_.values().size());
    for (const auto& entry : config_.values()) {
        const std::string& key = entry.first;
        // layout.ini-only geometry is not part of the original config maps.
        if (key == "menu_pos_x" || key == "menu_pos_y" || key == "menu_size_x" ||
            key == "menu_size_y")
            continue;
        keys.push_back(key);
    }
    std::sort(keys.begin(), keys.end());
    std::string out;
    char line[512];
    for (const std::string& key : keys) {
        const cfg::Value& v = config_.values().at(key);
        switch (v.type) {
            case cfg::DefType::Bool:
                std::snprintf(line, sizeof(line), "b|%s=%d", key.c_str(), v.i ? 1 : 0);
                break;
            case cfg::DefType::Float:
                std::snprintf(line, sizeof(line), "f|%s=%g", key.c_str(),
                              static_cast<double>(v.f));
                break;
            case cfg::DefType::String:
                std::snprintf(line, sizeof(line), "s|%s=%s", key.c_str(), v.s.c_str());
                break;
            case cfg::DefType::Color: {
                unsigned u = static_cast<unsigned>(v.i);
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
        out += "\n";
    }
    return out;
}

void PresetManager::apply_serialized(const std::string& text) {
    size_t pos = 0;
    while (pos < text.size()) {
        size_t end = text.find('\n', pos);
        if (end == std::string::npos) end = text.size();
        std::string line = text.substr(pos, end - pos);
        pos = end + 1;
        if (!line.empty() && line.back() == '\r') line.pop_back();
        if (line.size() < 4 || line[1] != '|') continue;
        size_t eq = line.find('=', 2);
        if (eq == std::string::npos || eq <= 2) continue;
        const char type = line[0];
        std::string key = line.substr(2, eq - 2);
        const std::string value = line.substr(eq + 1);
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

} // namespace gs::biz
