#include "menu_internal.h"

#include <cmath>
#include <cstring>

namespace gs::menu {
namespace {

// Evidence (sub_7FF88C8959B0 / flt_7FF88CAF4A00): menu_scale is an index
// into a 7-entry table, not a percentage.
constexpr float kMenuScaleTable[7] = {0.0f, 1.0f, 1.25f, 1.5f,
                                      1.75f, 2.0f, 2.5f};

} // namespace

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

float menu_scale_from_config(int raw) {
    // Evidence (sub_7FF88C8959B0, 0x895A0E): table {0,1,1.25,1.5,1.75,2,2.5};
    // index < 0 or >= 7 -> 0; value > 0 -> value; else auto:
    // dpi = LOGPIXELSY / 96, v = floor(dpi*4+0.5)/4, clamp [1.0, 2.5].
    if (raw < 0 || raw >= 7) raw = 0;
    if (kMenuScaleTable[raw] > 0.0f) return kMenuScaleTable[raw];
    float dpi = 1.0f;
    HDC hdc = GetDC(nullptr);
    if (hdc) {
        int caps = GetDeviceCaps(hdc, 88 /* LOGPIXELSY */);
        ReleaseDC(nullptr, hdc);
        if (caps > 0) dpi = static_cast<float>(caps) / 96.0f;
    }
    float v = std::floor(dpi * 4.0f + 0.5f) / 4.0f;
    if (v < 1.0f) v = 1.0f;
    if (v > 2.5f) v = 2.5f;
    return v;
}

// Evidence (5C31D0/5C3170/5CC090): per-tab config key prefixes used by the
// export/import/reset actions.
bool tab_owns_key(const std::string& key, int tab) {
    static const char* const kPrefixes[9][12] = {
        {"rage"},
        {"aa"},
        {"legit", "trigger", "tb", "lgw", "tgw", "seed_pred", "accuracyboost",
         "stand_recoilcom"},
        {"vis", "hud", "visuals", "chs", "chams"},
        {"misc", "bhop", "air_starfe", "no_fall", "edgejump", "ez_strafe",
         "fwalk", "stand_quick_stop"},
        {"sc"},
        {"plr"},
        {"menu", "config", "anti_untrusted", "streamer_mode", "flag_font",
         "shadow_strength", "verdana_shadow_s", "bold_shadow_stre",
         "watermark_fps_yo"},
        {"lua"},
    };
    if (tab < 0 || tab > 8) return false;
    for (const char* p : kPrefixes[tab]) {
        if (!p) continue;
        const size_t n = std::strlen(p);
        if (key.size() >= n && _strnicmp(key.c_str(), p, n) == 0) return true;
    }
    return false;
}

} // namespace gs::menu
