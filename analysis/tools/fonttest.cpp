#define STB_TRUETYPE_IMPLEMENTATION
#include "../../reconstructed/vendor/stb_truetype.h"
#include <cstdio>
#include <vector>

int main(int argc, char** argv) {
    if (argc < 2) return 1;
    FILE* f = std::fopen(argv[1], "rb");
    if (!f) return 2;
    std::fseek(f, 0, SEEK_END);
    long n = std::ftell(f);
    std::fseek(f, 0, SEEK_SET);
    std::vector<unsigned char> data(n);
    std::fread(data.data(), 1, n, f);
    std::fclose(f);

    stbtt_fontinfo info{};
    if (!stbtt_InitFont(&info, data.data(), stbtt_GetFontOffsetForIndex(data.data(), 0))) {
        std::printf("init failed\n");
        return 3;
    }
    float scale = stbtt_ScaleForPixelHeight(&info, 22.0f);
    for (int cp = 32; cp < 127; ++cp) {
        std::printf("cp %d '%c' glyph %d\n", cp, (char)cp, stbtt_FindGlyphIndex(&info, cp));
        std::fflush(stdout);
        int w = 0, h = 0, xo = 0, yo = 0;
        unsigned char* bmp = stbtt_GetCodepointBitmap(&info, 0, scale, cp, &w, &h, &xo, &yo);
        std::printf("  w=%d h=%d\n", w, h);
        std::fflush(stdout);
        if (bmp) stbtt_FreeBitmap(bmp, nullptr);
    }
    std::printf("done\n");
    return 0;
}
