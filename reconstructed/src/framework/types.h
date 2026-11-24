#pragma once

// Generic UI framework primitives. This layer must not know anything about
// the GS menu, its pages, or the config/business model.

#include <algorithm>
#include <cstdint>

namespace gs::fw {

struct Vec2 {
    float x = 0, y = 0;
};

struct Rect {
    float x = 0, y = 0, w = 0, h = 0;
    bool contains(float px, float py) const {
        return px >= x && py >= y && px < x + w && py < y + h;
    }
    float right() const { return x + w; }
    float bottom() const { return y + h; }
};

inline float clampf(float v, float lo, float hi) {
    return v < lo ? lo : (v > hi ? hi : v);
}

// Packed 0xAABBGGRR (matches the renderer's vertex colour layout).
constexpr uint32_t rgba(int r, int g, int b, int a = 255) {
    return static_cast<uint32_t>(r & 0xFF) |
           (static_cast<uint32_t>(g & 0xFF) << 8) |
           (static_cast<uint32_t>(b & 0xFF) << 16) |
           (static_cast<uint32_t>(a & 0xFF) << 24);
}

inline uint32_t with_alpha(uint32_t c, float alpha) {
    int a = static_cast<int>(((c >> 24) & 0xFF) * alpha);
    return (c & 0x00FFFFFFu) |
           (static_cast<uint32_t>(std::clamp(a, 0, 255)) << 24);
}

} // namespace gs::fw
