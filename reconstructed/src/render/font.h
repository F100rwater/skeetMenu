#pragma once

#include "renderer.h"

#include <cstdint>
#include <string>
#include <unordered_map>
#include <vector>

struct stbtt_fontinfo;

namespace gs::render {

// TrueType rasterizer + lazily packed glyph atlas. Fonts are the same families
// used by the target: Tahoma Bold / Verdana Bold / Segoe UI Symbol for text and
// the embedded IcoMoon font for tab and category glyphs.
class Font {
public:
    Font() = default;
    ~Font();
    Font(const Font&) = delete;
    Font& operator=(const Font&) = delete;

    bool load_file(const char* path);
    bool load_memory(const void* data, size_t size, const char* debug_name = "memory");
    bool valid() const { return info_ != nullptr; }
    const char* name() const { return name_.c_str(); }

    void set_icon_mode(bool icon) { icon_mode_ = icon; }

    bool ensure(Renderer& renderer, int px, const char* text);
    float measure(int px, const char* text) const;
    float line_height(int px) const;
    // Font ascent at px (top-of-box anchor + ascent = baseline), used to mimic
    // the original text drawer's "y = text box top" semantics (8A0C90).
    float ascent(int px) const;

    void draw(Renderer& renderer, int px, float x, float baseline_y,
              uint32_t color, const char* text);

private:
    struct Glyph {
        int w = 0, h = 0, xoff = 0, yoff = 0;
        float u0 = 0, v0 = 0, u1 = 0, v1 = 0;
        float advance = 0;
        bool valid = false;
    };
    struct SizeAtlas {
        std::unordered_map<int, Glyph> glyphs;
        std::vector<uint8_t> pixels;  // RGBA8
        int shelf_x = 0, shelf_y = 0, shelf_h = 0;
        int size = 0;
        ID3D11Texture2D* texture = nullptr;
        ID3D11ShaderResourceView* srv = nullptr;
        bool dirty = true;
        bool uploaded = false;
        float ascent = 0, descent = 0, line_gap = 0;
    };

    SizeAtlas* atlas_for(int px);
    Glyph* glyph_for(SizeAtlas& atlas, int codepoint);
    bool upload(Renderer& renderer, SizeAtlas& atlas);

    stbtt_fontinfo* info_ = nullptr;
    std::vector<uint8_t> data_;
    std::string name_;
    bool icon_mode_ = false;
    std::unordered_map<int, SizeAtlas> atlases_;
};

} // namespace gs::render
