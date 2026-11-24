#define STB_TRUETYPE_IMPLEMENTATION
#include "../../reconstructed/vendor/stb_truetype.h"
#include "../../reconstructed/src/resources/tab_legit_ttf.h"
#include "../../reconstructed/src/resources/tab_visuals_ttf.h"
#include "../../reconstructed/src/resources/tab_misc_ttf.h"
#include "../../reconstructed/src/resources/tab_config_ttf.h"
#include "../../reconstructed/src/resources/tab_icomoon_ttf.h"
#include <cstdio>

template <typename T, typename N>
void check(const char* name, const T& data, N size, int cp) {
    stbtt_fontinfo info{};
    int off = stbtt_GetFontOffsetForIndex(data, 0);
    int ok = stbtt_InitFont(&info, data, off);
    std::printf("%s size=%u off=%d init=%d glyph=%d\n", name, (unsigned)size, off, ok,
                ok ? stbtt_FindGlyphIndex(&info, cp) : -1);
    if (ok) {
        int w = 0, h = 0, xo = 0, yo = 0;
        float sc = stbtt_ScaleForPixelHeight(&info, 55.0f);
        unsigned char* b = stbtt_GetCodepointBitmap(&info, 0, sc, cp, &w, &h, &xo, &yo);
        std::printf("   bitmap %dx%d\n", w, h);
        if (b) stbtt_FreeBitmap(b, nullptr);
    }
}

int main() {
    check("legit", gs::res::kTabLegitTtf, gs::res::kTabLegitTtfSize, 0xE904);
    check("visuals", gs::res::kTabVisualsTtf, gs::res::kTabVisualsTtfSize, 0xE900);
    check("misc", gs::res::kTabMiscTtf, gs::res::kTabMiscTtfSize, 0xE903);
    check("config", gs::res::kTabConfigTtf, gs::res::kTabConfigTtfSize, 0xE902);
    check("icomoon", gs::res::kTabIcomoonTtf, gs::res::kTabIcomoonTtfSize, 0xE900);
    return 0;
}
