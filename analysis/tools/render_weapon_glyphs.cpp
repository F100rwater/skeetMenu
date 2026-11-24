// Render the weapon-selector glyphs (Y a Z J A G h) from the icon font used by
// qword_7FF88CE163B0 (tab_icon.ttf data, 47320 bytes) at size 22, as the
// original does in sub_7FF88C7D3DB0.
#define STB_TRUETYPE_IMPLEMENTATION
#include "../../reconstructed/vendor/stb_truetype.h"

#include <cstdio>
#include <cstring>
#include <vector>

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
    auto data = load("C:/work/gs_imgui/analysis/extracted/tab_icon.ttf");
    if (data.empty()) { std::printf("missing font\n"); return 1; }
    stbtt_fontinfo info{};
    if (!stbtt_InitFont(&info, data.data(), stbtt_GetFontOffsetForIndex(data.data(), 0))) {
        std::printf("bad font\n");
        return 1;
    }
    const int cps[] = {'Y', 'a', 'Z', 'J', 'A', 'G', 'h'};
    const int px = 22;
    const int cell = 80, W = cell * 7, H = 80;
    std::vector<unsigned char> pix(W * H * 3, 0);
    for (int i = 0; i < 7; ++i) {
        float scale = stbtt_ScaleForPixelHeight(&info, (float)px);
        int w = 0, h = 0, xo = 0, yo = 0;
        unsigned char* bmp = stbtt_GetCodepointBitmap(&info, 0, scale, cps[i], &w, &h, &xo, &yo);
        std::printf("cp %c (%d) glyph %d bitmap %dx%d off %d,%d\n", cps[i], cps[i],
                    stbtt_FindGlyphIndex(&info, cps[i]), w, h, xo, yo);
        if (!bmp) continue;
        int ox = i * cell + (cell - w) / 2;
        int oy = (H - h) / 2;
        for (int y = 0; y < h; ++y)
            for (int x = 0; x < w; ++x) {
                int dx = ox + x, dy = oy + y;
                if (dx < 0 || dy < 0 || dx >= W || dy >= H) continue;
                unsigned char v = bmp[y * w + x];
                unsigned char* p = &pix[(dy * W + dx) * 3];
                p[0] = p[1] = p[2] = v;
            }
        stbtt_FreeBitmap(bmp, nullptr);
    }
    // BMP 24-bit bottom-up
    int row = ((W * 3 + 3) / 4) * 4;
    int size = 54 + row * H;
    std::vector<unsigned char> bmp(size, 0);
    bmp[0] = 'B'; bmp[1] = 'M';
    std::memcpy(&bmp[2], &size, 4);
    int off = 54; std::memcpy(&bmp[10], &off, 4);
    int hdr = 40; std::memcpy(&bmp[14], &hdr, 4);
    std::memcpy(&bmp[18], &W, 4);
    std::memcpy(&bmp[22], &H, 4);
    short planes = 1, bits = 24;
    std::memcpy(&bmp[26], &planes, 2);
    std::memcpy(&bmp[28], &bits, 2);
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
    FILE* f = std::fopen("C:/work/gs_imgui/analysis/evidence/weapon_glyphs.bmp", "wb");
    if (f) { std::fwrite(bmp.data(), 1, bmp.size(), f); std::fclose(f); }
    std::printf("written weapon_glyphs.bmp\n");
    return 0;
}
