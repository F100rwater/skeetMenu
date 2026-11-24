#include "widget_util.h"

#include <cmath>

namespace gs::widgets {

// Generated from off_7FF88CC460A0 (166 display strings used by 7C8CD0).
extern const char* const kKeyNames[166];
extern const int kKeyNameCount;

namespace detail {

std::string utf8_encode(unsigned cp) {
    std::string out;
    if (cp < 0x80) {
        out.push_back(static_cast<char>(cp));
    } else if (cp < 0x800) {
        out.push_back(static_cast<char>(0xC0 | (cp >> 6)));
        out.push_back(static_cast<char>(0x80 | (cp & 0x3F)));
    } else if (cp < 0x10000) {
        out.push_back(static_cast<char>(0xE0 | (cp >> 12)));
        out.push_back(static_cast<char>(0x80 | ((cp >> 6) & 0x3F)));
        out.push_back(static_cast<char>(0x80 | (cp & 0x3F)));
    } else {
        out.push_back(static_cast<char>(0xF0 | (cp >> 18)));
        out.push_back(static_cast<char>(0x80 | ((cp >> 12) & 0x3F)));
        out.push_back(static_cast<char>(0x80 | ((cp >> 6) & 0x3F)));
        out.push_back(static_cast<char>(0x80 | (cp & 0x3F)));
    }
    return out;
}

std::string key_name(int vk) {
    // Evidence (7C8CD0): the display string is off_7FF88CC460A0[vk], with the
    // value clamped to 166 entries; index 0 is the unbound text "[-]".
    if (vk < 0 || vk >= kKeyNameCount) return kKeyNames[0];
    return kKeyNames[vk];
}

uint32_t lerp_rgb(uint32_t a, uint32_t b, float t) {
    auto ch = [&](int shift) {
        int ca = (a >> shift) & 0xFF;
        int cb = (b >> shift) & 0xFF;
        return static_cast<uint32_t>(ca + (cb - ca) * t + 0.5f) & 0xFFu;
    };
    return (a & 0xFF000000u) | ch(0) | (ch(8) << 8) | (ch(16) << 16);
}

void hsv_to_rgb(float h, float s, float v, float& r, float& g, float& b) {
    h -= std::floor(h);
    float c = v * s;
    float x = c * (1.0f - std::fabs(std::fmod(h * 6.0f, 2.0f) - 1.0f));
    float m = v - c;
    float rr = 0, gg = 0, bb = 0;
    int seg = static_cast<int>(h * 6.0f) % 6;
    switch (seg) {
    case 0: rr = c; gg = x; break;
    case 1: rr = x; gg = c; break;
    case 2: gg = c; bb = x; break;
    case 3: gg = x; bb = c; break;
    case 4: rr = x; bb = c; break;
    default: rr = c; bb = x; break;
    }
    r = rr + m;
    g = gg + m;
    b = bb + m;
}

} // namespace detail

} // namespace gs::widgets
