// Render the 9 main-tab glyphs from the extracted icon fonts into one BMP.
#define STB_TRUETYPE_IMPLEMENTATION
#include "../../reconstructed/vendor/stb_truetype.h"

#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <vector>

struct Entry {
    const char* font;
    int codepoint;
    int px;
};

static std::vector<unsigned char> load(const char* path) {
    FILE* f = std::fopen(path, "rb");
    if (!f) return {};
    std::fseek(f, 0, SEEK_END);
    long n = std::ftell(f);
    std::fseek(f, 0, SEEK_SET);
    std::vector<unsigned char> data(n);
    std::fread(data.data(), 1, n, f);
    std::fclose(f);
    return data;
}

int main() {
    const char* dir = "C:/work/gs_imgui/analysis/extracted/fonts/";
    Entry tabs[9] = {
        {"gamesense.ttf", 'A', 56},
        {"gamesense.ttf", 'G', 53},
        {"legit_icon.ttf", 0xE904, 55},
        {"visuals_icon.ttf", 0xE900, 50},
        {"misc_icon.ttf", 0xE903, 60},
        {"gamesense.ttf", 'E', 53},
        {"visuals_icon.ttf", 0xE901, 55},
        {"config_icon.ttf", 0xE902, 62},
        {"icomoon.ttf", 0xE900, 60},
    };

    const int W = 1400, H = 180, cell = 150;
    std::vector<unsigned char> pix(W * H * 3, 255);
    for (int i = 0; i < 9; ++i) {
        char path[512];
        std::snprintf(path, sizeof(path), "%s%s", dir, tabs[i].font);
        auto data = load(path);
        if (data.empty()) {
            std::printf("missing %s\n", path);
            continue;
        }
        stbtt_fontinfo info{};
        if (!stbtt_InitFont(&info, data.data(), stbtt_GetFontOffsetForIndex(data.data(), 0))) {
            std::printf("bad font %s\n", path);
            continue;
        }
        int glyph = stbtt_FindGlyphIndex(&info, tabs[i].codepoint);
        float scale = stbtt_ScaleForPixelHeight(&info, (float)tabs[i].px);
        int w = 0, h = 0, xo = 0, yo = 0;
        unsigned char* bmp = stbtt_GetCodepointBitmap(&info, 0, scale, tabs[i].codepoint, &w, &h, &xo, &yo);
        std::printf("tab %d font %s cp %X glyph %d size %dx%d\n", i, tabs[i].font, tabs[i].codepoint,
                    glyph, w, h);
        if (!bmp) continue;
        int ox = i * cell + (cell - w) / 2;
        int oy = (H - h) / 2;
        for (int y = 0; y < h; ++y) {
            for (int x = 0; x < w; ++x) {
                int px = ox + x, py = oy + y;
                if (px < 0 || py < 0 || px >= W || py >= H) continue;
                unsigned char v = 255 - bmp[y * w + x];
                unsigned char* p = &pix[(py * W + px) * 3];
                p[0] = p[1] = p[2] = v;
            }
        }
        stbtt_FreeBitmap(bmp, nullptr);
    }

    // BMP 24-bit, bottom-up, rows padded to 4 bytes.
    int row = ((W * 3 + 3) / 4) * 4;
    int size = 54 + row * H;
    std::vector<unsigned char> bmp(size, 0);
    bmp[0] = 'B'; bmp[1] = 'M';
    std::memcpy(&bmp[2], &size, 4);
    int off = 54; std::memcpy(&bmp[10], &off, 4);
    int hdr = 40; std::memcpy(&bmp[14], &hdr, 4);
    std::memcpy(&bmp[18], &W, 4);
    std::memcpy(&bmp[22], &H, 4);
    short planes = 1, bits = 24; std::memcpy(&bmp[26], &planes, 2); std::memcpy(&bmp[28], &bits, 2);
    int img = row * H; std::memcpy(&bmp[34], &img, 4);
    for (int y = 0; y < H; ++y) {
        unsigned char* dst = &bmp[54 + row * (H - 1 - y)];
        unsigned char* src = &pix[(y * W) * 3];
        for (int x = 0; x < W; ++x) {
            dst[x * 3 + 0] = src[x * 3 + 2];
            dst[x * 3 + 1] = src[x * 3 + 1];
            dst[x * 3 + 2] = src[x * 3 + 0];
        }
    }
    const char* out = "C:/work/gs_imgui/analysis/evidence/tab_icons.bmp";
    FILE* f = std::fopen(out, "wb");
    if (f) { std::fwrite(bmp.data(), 1, bmp.size(), f); std::fclose(f); }
    std::printf("written %s\n", out);
    return 0;
}
