#include "font.h"

#include <cstdio>
#include <cstring>

#define STB_TRUETYPE_IMPLEMENTATION
#include "stb_truetype.h"

namespace gs::render {
namespace {

constexpr int kAtlasW = 1024;
constexpr int kAtlasH = 1024;

int decode_utf8(const char*& p) {
    const unsigned char* s = reinterpret_cast<const unsigned char*>(p);
    if (s[0] < 0x80) { p += 1; return s[0]; }
    if ((s[0] & 0xE0) == 0xC0 && s[1]) { int cp = ((s[0] & 0x1F) << 6) | (s[1] & 0x3F); p += 2; return cp; }
    if ((s[0] & 0xF0) == 0xE0 && s[1] && s[2]) {
        int cp = ((s[0] & 0x0F) << 12) | ((s[1] & 0x3F) << 6) | (s[2] & 0x3F);
        p += 3;
        return cp;
    }
    if ((s[0] & 0xF8) == 0xF0 && s[1] && s[2] && s[3]) {
        int cp = ((s[0] & 0x07) << 18) | ((s[1] & 0x3F) << 12) | ((s[2] & 0x3F) << 6) | (s[3] & 0x3F);
        p += 4;
        return cp;
    }
    p += 1;
    return '?';
}

} // namespace

Font::~Font() {
    for (auto& [px, atlas] : atlases_) {
        if (atlas.srv) atlas.srv->Release();
        if (atlas.texture) atlas.texture->Release();
    }
    delete info_;
}

bool Font::load_memory(const void* data, size_t size, const char* debug_name) {
    data_.assign(static_cast<const uint8_t*>(data), static_cast<const uint8_t*>(data) + size);
    info_ = new stbtt_fontinfo();
    int offset = stbtt_GetFontOffsetForIndex(data_.data(), 0);
    if (!stbtt_InitFont(info_, data_.data(), offset)) {
        delete info_;
        info_ = nullptr;
        return false;
    }
    name_ = debug_name ? debug_name : "memory";
    return true;
}

bool Font::load_file(const char* path) {
    FILE* f = std::fopen(path, "rb");
    if (!f) return false;
    std::fseek(f, 0, SEEK_END);
    long size = std::ftell(f);
    std::fseek(f, 0, SEEK_SET);
    if (size <= 0) { std::fclose(f); return false; }
    std::vector<uint8_t> buf(static_cast<size_t>(size));
    size_t read = std::fread(buf.data(), 1, buf.size(), f);
    std::fclose(f);
    if (read != buf.size()) return false;
    return load_memory(buf.data(), buf.size(), path);
}

Font::SizeAtlas* Font::atlas_for(int px) {
    if (px < 6) px = 6;
    auto it = atlases_.find(px);
    if (it != atlases_.end()) return &it->second;
    SizeAtlas atlas;
    atlas.size = px;
    atlas.pixels.assign(static_cast<size_t>(kAtlasW) * kAtlasH * 4, 0);
    if (info_) {
        float scale = stbtt_ScaleForPixelHeight(info_, static_cast<float>(px));
        int ascent = 0, descent = 0, gap = 0;
        stbtt_GetFontVMetrics(info_, &ascent, &descent, &gap);
        atlas.ascent = ascent * scale;
        atlas.descent = descent * scale;
        atlas.line_gap = gap * scale;
    }
    return &atlases_.emplace(px, std::move(atlas)).first->second;
}

Font::Glyph* Font::glyph_for(SizeAtlas& atlas, int codepoint) {
    auto it = atlas.glyphs.find(codepoint);
    if (it != atlas.glyphs.end()) return &it->second;
    if (!info_) return nullptr;

    Glyph g;
    float scale = stbtt_ScaleForPixelHeight(info_, static_cast<float>(atlas.size));
    int advance = 0, lsb = 0;
    stbtt_GetCodepointHMetrics(info_, codepoint, &advance, &lsb);
    g.advance = advance * scale;

    int w = 0, h = 0, xoff = 0, yoff = 0;
    unsigned char* bitmap = stbtt_GetCodepointBitmap(info_, 0, scale, codepoint, &w, &h, &xoff, &yoff);
    g.w = w; g.h = h; g.xoff = xoff; g.yoff = yoff;
    if (w <= 0 || h <= 0) {
        if (bitmap) stbtt_FreeBitmap(bitmap, nullptr);
        g.valid = true;
        return &atlas.glyphs.emplace(codepoint, g).first->second;
    }

    if (atlas.shelf_x + w + 1 > kAtlasW) {
        atlas.shelf_x = 0;
        atlas.shelf_y += atlas.shelf_h + 1;
        atlas.shelf_h = 0;
    }
    if (atlas.shelf_y + h + 1 > kAtlasH) {
        stbtt_FreeBitmap(bitmap, nullptr);
        return nullptr;  // atlas full; caller can grow it later
    }
    int ox = atlas.shelf_x;
    int oy = atlas.shelf_y;
    atlas.shelf_x += w + 1;
    if (h > atlas.shelf_h) atlas.shelf_h = h;

    for (int y = 0; y < h; ++y) {
        for (int x = 0; x < w; ++x) {
            uint8_t a = bitmap[y * w + x];
            uint8_t* dst = &atlas.pixels[(static_cast<size_t>(oy + y) * kAtlasW + (ox + x)) * 4];
            if (icon_mode_) {
                dst[0] = dst[1] = dst[2] = dst[3] = a;
            } else {
                dst[0] = dst[1] = dst[2] = 255;
                dst[3] = a;
            }
        }
    }
    stbtt_FreeBitmap(bitmap, nullptr);

    g.u0 = (ox + 0.0f) / kAtlasW;
    g.v0 = (oy + 0.0f) / kAtlasH;
    g.u1 = (ox + w + 0.0f) / kAtlasW;
    g.v1 = (oy + h + 0.0f) / kAtlasH;
    g.valid = true;
    atlas.dirty = true;
    return &atlas.glyphs.emplace(codepoint, g).first->second;
}

bool Font::upload(Renderer& renderer, SizeAtlas& atlas) {
    if (!atlas.dirty) return true;

    // The SRV must stay stable: the renderer may still hold it in a batched
    // draw call. Recreating it here would leave a dangling pointer in
    // PSSetShaderResources and crash inside d3d11.
    if (atlas.texture) {
        renderer.context()->UpdateSubresource(atlas.texture, 0, nullptr, atlas.pixels.data(),
                                              kAtlasW * 4, 0);
        atlas.dirty = false;
        return true;
    }

    D3D11_TEXTURE2D_DESC desc{};
    desc.Width = kAtlasW;
    desc.Height = kAtlasH;
    desc.MipLevels = 1;
    desc.ArraySize = 1;
    desc.Format = DXGI_FORMAT_R8G8B8A8_UNORM;
    desc.SampleDesc.Count = 1;
    desc.Usage = D3D11_USAGE_DEFAULT;
    desc.BindFlags = D3D11_BIND_SHADER_RESOURCE;

    D3D11_SUBRESOURCE_DATA init{};
    init.pSysMem = atlas.pixels.data();
    init.SysMemPitch = kAtlasW * 4;
    if (FAILED(renderer.device()->CreateTexture2D(&desc, &init, &atlas.texture))) return false;
    D3D11_SHADER_RESOURCE_VIEW_DESC srv{};
    srv.Format = desc.Format;
    srv.ViewDimension = D3D11_SRV_DIMENSION_TEXTURE2D;
    srv.Texture2D.MipLevels = 1;
    if (FAILED(renderer.device()->CreateShaderResourceView(atlas.texture, &srv, &atlas.srv)))
        return false;
    atlas.dirty = false;
    return true;
}

bool Font::ensure(Renderer& renderer, int px, const char* text) {
    SizeAtlas* atlas = atlas_for(px);
    if (!atlas) return false;
    if (!info_) return false;
    const char* p = text;
    while (*p) {
        int cp = decode_utf8(p);
        glyph_for(*atlas, cp);
    }
    return upload(renderer, *atlas);
}

float Font::measure(int px, const char* text) const {
    if (!info_ || !text) return 0;
    if (px < 6) px = 6;
    float scale = stbtt_ScaleForPixelHeight(info_, static_cast<float>(px));
    float total = 0;
    int prev = 0;
    const char* p = text;
    while (*p) {
        int cp = decode_utf8(p);
        int adv = 0, lsb = 0;
        stbtt_GetCodepointHMetrics(info_, cp, &adv, &lsb);
        if (prev) total += stbtt_GetCodepointKernAdvance(info_, prev, cp) * scale;
        total += adv * scale;
        prev = cp;
    }
    return total;
}

float Font::ascent(int px) const {
    if (!info_) return static_cast<float>(px) * 0.8f;
    auto it = atlases_.find(px < 6 ? 6 : px);
    if (it == atlases_.end()) return static_cast<float>(px) * 0.8f;
    return it->second.ascent;
}

float Font::line_height(int px) const {
    if (!info_) return static_cast<float>(px);
    auto it = atlases_.find(px < 6 ? 6 : px);
    if (it == atlases_.end()) return static_cast<float>(px) * 1.2f;
    return it->second.ascent - it->second.descent + it->second.line_gap;
}

void Font::draw(Renderer& renderer, int px, float x, float baseline_y,
                uint32_t color, const char* text) {
    if (!info_ || !text) return;
    SizeAtlas* atlas = atlas_for(px);
    if (!atlas) return;

    const char* p = text;
    while (*p) glyph_for(*atlas, decode_utf8(p));
    if (!upload(renderer, *atlas)) return;
    if (icon_mode_) renderer.set_icon_atlas(atlas->srv);
    else renderer.set_text_atlas(atlas->srv);

    float scale = stbtt_ScaleForPixelHeight(info_, static_cast<float>(px));
    float pen = x;
    int prev = 0;
    p = text;
    while (*p) {
        int cp = decode_utf8(p);
        Glyph* g = glyph_for(*atlas, cp);
        if (!g) continue;
        if (prev) pen += stbtt_GetCodepointKernAdvance(info_, prev, cp) * scale;
        if (g->w > 0 && g->h > 0) {
            renderer.draw_textured(pen + g->xoff, baseline_y + g->yoff,
                                   static_cast<float>(g->w), static_cast<float>(g->h),
                                   g->u0, g->v0, g->u1, g->v1, color,
                                   icon_mode_ ? Stage::Icon : Stage::Text);
        }
        pen += g->advance;
        prev = cp;
    }
}

} // namespace gs::render
