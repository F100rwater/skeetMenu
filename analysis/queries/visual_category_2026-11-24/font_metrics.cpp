#define STB_TRUETYPE_IMPLEMENTATION
#include "../../../reconstructed/vendor/stb_truetype.h"
#include <cstdio>
#include <cstdlib>
#include <vector>

static std::vector<unsigned char> load(const char* path) {
    FILE* f = fopen(path, "rb");
    if (!f) { printf("cannot open %s\n", path); exit(1); }
    fseek(f, 0, SEEK_END); long n = ftell(f); fseek(f, 0, SEEK_SET);
    std::vector<unsigned char> d(n);
    fread(d.data(), 1, n, f); fclose(f);
    return d;
}

int main() {
    struct Item { const char* path; int cp; const char* name; };
    const char* segoe = "C:/Windows/Fonts/seguisym.ttf";
    const char* icom = "C:/work/gs_imgui/analysis/queries/visual_category_2026-11-24/visualcat_font.bin";
    Item items[] = {
        {segoe, 0xE1E0, "E1E0"}, {segoe, 0xE1E2, "E1E2"}, {segoe, 0xE128, "E128"},
        {icom, 0xE900, "eye"},
    };
    for (auto& it : items) {
        auto data = load(it.path);
        stbtt_fontinfo info{};
        if (!stbtt_InitFont(&info, data.data(), 0)) { printf("init fail %s\n", it.path); continue; }
        printf("%s %s:\n", it.name, it.path);
        for (int px : {20, 24, 26, 30, 32, 34, 35, 36, 40, 44, 48, 55}) {
            float scale = stbtt_ScaleForPixelHeight(&info, (float)px);
            int x0, y0, x1, y1;
            stbtt_GetCodepointBitmapBox(&info, it.cp, scale, scale, &x0, &y0, &x1, &y1);
            int adv = 0, lsb = 0;
            stbtt_GetCodepointHMetrics(&info, it.cp, &adv, &lsb);
            printf("  px=%2d ink=%dx%d adv=%.1f\n", px, x1 - x0, y1 - y0, adv * scale);
        }
    }
    return 0;
}
